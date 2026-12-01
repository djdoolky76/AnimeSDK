#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TIMELINE_UNITCOMPMANAGERPARAMS_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x1477B7D0)
#define MOLEMOLE_TIMELINE_UNITCOMPMANAGERPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x1477B7C0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int UnitCompManagerParams_TypeDefinitionIndex = 83635;

	class UnitCompManagerParams : public ::System::Object
	{
	public:
		::System::Boolean IsCloseMDB; // 0x10
		::System::Boolean IsCloseCapsule; // 0x11
		::System::Boolean IsCloseOceanFloatObject; // 0x12
		::System::Boolean IsCloseRigidBody; // 0x13
		::System::Boolean IsCloseAnImage; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNITCOMPMANAGERPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void IGBJPLONOJB(::UnityEngine::GameObject* DPDJEINACPC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNITCOMPMANAGERPARAMS_IGBJPLONOJB_OFFSET))(this, DPDJEINACPC);
		}
	};
}
