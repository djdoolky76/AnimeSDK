#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_FLOWCANVAS_NODES_SENDHSRTACTICSACTWAVEKILLTIME_INVOKE_OFFSET UNITYSDK_OFFSET(0x13177730)
#define MOLEMOLE_FLOWCANVAS_NODES_SENDHSRTACTICSACTWAVEKILLTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x131778D0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int SendHSRTacticsACTWaveKillTime_TypeDefinitionIndex = 72961;

	class SendHSRTacticsACTWaveKillTime
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_SENDHSRTACTICSACTWAVEKILLTIME__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Int32 waveID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_SENDHSRTACTICSACTWAVEKILLTIME_INVOKE_OFFSET))(this, waveID);
		}
	};
}
