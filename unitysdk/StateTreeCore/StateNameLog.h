#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeStateHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTree; }
namespace System { class String; }

#define STATETREECORE_STATENAMELOG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA28AD0)
#define STATETREECORE_STATENAMELOG__CTOR_OFFSET UNITYSDK_OFFSET(0x439A90)

namespace StateTreeCore
{
	inline static constexpr unsigned int StateNameLog_TypeDefinitionIndex = 31928;

	struct alignas(8) StateNameLog
	{
		::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*> _stateTree; // 0x10
		::StateTreeCore::StateTreeStateHandle _state; // 0x14

		::System::Void _ctor(::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*> stateTree, ::StateTreeCore::StateTreeStateHandle state)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*>, ::StateTreeCore::StateTreeStateHandle))((::PBYTE)hIl2Cpp + STATETREECORE_STATENAMELOG__CTOR_OFFSET))(this, stateTree, state);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATENAMELOG_TOSTRING_OFFSET))(this);
		}
	};
}
