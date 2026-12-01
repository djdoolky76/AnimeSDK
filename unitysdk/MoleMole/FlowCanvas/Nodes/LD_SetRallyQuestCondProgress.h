#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAAILECFMPD_FPENJDMNIGG.h"

#define MOLEMOLE_FLOWCANVAS_NODES_LD_SETRALLYQUESTCONDPROGRESS_INVOKE_OFFSET UNITYSDK_OFFSET(0x150FBF90)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_SETRALLYQUESTCONDPROGRESS__CTOR_OFFSET UNITYSDK_OFFSET(0x150FC1E0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_SetRallyQuestCondProgress_TypeDefinitionIndex = 63630;

	class LD_SetRallyQuestCondProgress
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_SETRALLYQUESTCONDPROGRESS__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Int32 rallyQuestID, ::AAAILECFMPD_FPENJDMNIGG operation, ::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::AAAILECFMPD_FPENJDMNIGG, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_SETRALLYQUESTCONDPROGRESS_INVOKE_OFFSET))(this, rallyQuestID, operation, value);
		}
	};
}
