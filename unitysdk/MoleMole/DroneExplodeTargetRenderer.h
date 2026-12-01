#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DroneExplodeTargetRenderer_INBBCOPKPAD.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_DRONEEXPLODETARGETRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1C29B720)
#define MOLEMOLE_DRONEEXPLODETARGETRENDERER_TRIGGERINTERACT_OFFSET UNITYSDK_OFFSET(0x1C29B6D0)
#define MOLEMOLE_DRONEEXPLODETARGETRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C29B770)

namespace MoleMole
{
	inline static constexpr unsigned int DroneExplodeTargetRenderer_TypeDefinitionIndex = 94889;

	class DroneExplodeTargetRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DRONEEXPLODETARGETRENDERER__CTOR_OFFSET))(this);
		}

		::System::Void TriggerInteract(::MoleMole::DroneExplodeTargetRenderer_INBBCOPKPAD HHNDDPOGOCF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::DroneExplodeTargetRenderer_INBBCOPKPAD))((::PBYTE)hIl2Cpp + MOLEMOLE_DRONEEXPLODETARGETRENDERER_TRIGGERINTERACT_OFFSET))(this, HHNDDPOGOCF);
		}

		::System::Void Initialize(::System::Boolean OLBIJEDKDLC, ::System::Boolean COPHKFFOFDD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_DRONEEXPLODETARGETRENDERER_INITIALIZE_OFFSET))(this, OLBIJEDKDLC, COPHKFFOFDD);
		}
	};
}
