#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionFrame.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnrealTypes/ReadOnlyNativeListView_1.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTree; }
namespace System { class String; }

#define STATETREECORE_STATEPATHLOG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA370B0)
#define STATETREECORE_STATEPATHLOG__CTOR_OFFSET UNITYSDK_OFFSET(0xA37080)

namespace StateTreeCore
{
	inline static constexpr unsigned int StatePathLog_TypeDefinitionIndex = 31929;

	struct alignas(8) StatePathLog
	{
		::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*> _rootTree; // 0x10
		::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeExecutionFrame> _frames; // 0x18
		::System::Byte _padding0[0x8];
		::System::Int32 _frameIndex; // 0x28
		::System::Int32 _stateIndex; // 0x2C

		::System::Void _ctor(::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*> rootTree, ::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeExecutionFrame> frames, ::System::Int32 frameIndex, ::System::Int32 stateIndex)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*>, ::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeExecutionFrame>, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATEPATHLOG__CTOR_OFFSET))(this, rootTree, frames, frameIndex, stateIndex);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATEPATHLOG_TOSTRING_OFFSET))(this);
		}
	};
}
