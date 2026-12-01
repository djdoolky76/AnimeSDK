#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPLFNFGGGMK.h"

namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_CREATELEVELTIMER_INVOKE_OFFSET UNITYSDK_OFFSET(0x13D0E9B0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_CREATELEVELTIMER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0EA40)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_CreateLevelTimer_TypeDefinitionIndex = 89620;

	class LD_CreateLevelTimer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_CREATELEVELTIMER__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::String* timerKey, ::JPLFNFGGGMK timerType, ::System::Single timerDuration, ::System::Boolean autoDestroy)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::JPLFNFGGGMK, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_CREATELEVELTIMER_INVOKE_OFFSET))(this, timerKey, timerType, timerDuration, autoDestroy);
		}
	};
}
