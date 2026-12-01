#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NodeCanvas/Tasks/Actions/DebugLogText_LogMode.h"
#include "unitysdk/NodeCanvas/Tasks/Actions/DebugLogText_VerboseMode.h"
#include "unitysdk/ParadoxNotion/CompactStatus.h"

namespace NodeCanvas::Framework { template <typename T> class BBParameter_1; }
namespace System { class String; }

#define NODECANVAS_TASKS_ACTIONS_DEBUGLOGTEXT_GET_INFO_OFFSET UNITYSDK_OFFSET(0x1FA74B20)
#define NODECANVAS_TASKS_ACTIONS_DEBUGLOGTEXT_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x1FA74BD0)
#define NODECANVAS_TASKS_ACTIONS_DEBUGLOGTEXT_ONGUI_OFFSET UNITYSDK_OFFSET(0x1FA74FC0)
#define NODECANVAS_TASKS_ACTIONS_DEBUGLOGTEXT_ONSTOP_OFFSET UNITYSDK_OFFSET(0x1FA74E70)
#define NODECANVAS_TASKS_ACTIONS_DEBUGLOGTEXT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1FA74F70)
#define NODECANVAS_TASKS_ACTIONS_DEBUGLOGTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA75500)

namespace NodeCanvas::Tasks::Actions
{
	inline static constexpr unsigned int DebugLogText_TypeDefinitionIndex = 31596;

	class DebugLogText
	{
	public:
		::NodeCanvas::Framework::BBParameter_1<::System::String*>* log; // 0x60
		::System::Single secondsToRun; // 0x68
		::ParadoxNotion::CompactStatus finishStatus; // 0x6C
		::NodeCanvas::Tasks::Actions::DebugLogText_LogMode logMode; // 0x70
		::NodeCanvas::Tasks::Actions::DebugLogText_VerboseMode verboseMode; // 0x74
		::System::Single labelYOffset; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_DEBUGLOGTEXT__CTOR_OFFSET))(this);
		}

		::System::String* get_info()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_DEBUGLOGTEXT_GET_INFO_OFFSET))(this);
		}

		::System::Void OnExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_DEBUGLOGTEXT_ONEXECUTE_OFFSET))(this);
		}

		::System::Void OnStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_DEBUGLOGTEXT_ONSTOP_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_DEBUGLOGTEXT_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnGUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_ACTIONS_DEBUGLOGTEXT_ONGUI_OFFSET))(this);
		}
	};
}
