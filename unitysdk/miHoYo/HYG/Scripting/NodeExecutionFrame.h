#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONFRAME_CLEAR_OFFSET UNITYSDK_OFFSET(0xAC52A70)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONFRAME_HASBEENEVALUATED_OFFSET UNITYSDK_OFFSET(0xAC52B20)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONFRAME_MARKASEVALUATED_OFFSET UNITYSDK_OFFSET(0xAC52BE0)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0xAC529E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int NodeExecutionFrame_TypeDefinitionIndex = 4648;

	class NodeExecutionFrame : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _evaluatedPorts; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONFRAME__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONFRAME_CLEAR_OFFSET))(this);
		}

		::System::Boolean HasBeenEvaluated(::System::UInt32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONFRAME_HASBEENEVALUATED_OFFSET))(this, A8E875D4327C2026);
		}

		::System::Void MarkAsEvaluated(::System::UInt32 A8E875D4327C2026)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONFRAME_MARKASEVALUATED_OFFSET))(this, A8E875D4327C2026);
		}
	};
}
