#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionFrame.h"
#include "unitysdk/StateTreeCore/StateTreeRunStatus.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnrealTypes/ReadOnlyNativeListView_1.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionState.h"

namespace System { class String; }

#define STATETREECORE_STATESTATUSLOG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA3BD60)
#define STATETREECORE_STATESTATUSLOG__CTOR_OFFSET UNITYSDK_OFFSET(0xA3BD00)

namespace StateTreeCore
{
	inline static constexpr unsigned int StateStatusLog_TypeDefinitionIndex = 31930;

	struct alignas(8) StateStatusLog
	{
		::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeExecutionFrame> _frames; // 0x10
		::System::Byte _padding0[0x8];
		::StateTreeCore::StateTreeRunStatus _treeRunStatus; // 0x20
		::StateTreeCore::StateTreeRunStatus _lastTickStatus; // 0x21

		::System::Void _ctor(::StateTreeCore::StateTreeExecutionState& execState)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeExecutionState&))((::PBYTE)hIl2Cpp + STATETREECORE_STATESTATUSLOG__CTOR_OFFSET))(this, execState);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATESTATUSLOG_TOSTRING_OFFSET))(this);
		}
	};
}
