#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vehicle/VehicleCollider_CBMJIFFFPHL.h"
#include "unitysdk/MoleMole/Vehicle/VehicleCollider_LLGECCIOOKL.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Collider; }

#define MOLEMOLE_VEHICLE_VEHICLECOLLIDER_GETRADIUS_OFFSET UNITYSDK_OFFSET(0x1B1D5A90)
#define MOLEMOLE_VEHICLE_VEHICLECOLLIDER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x1B1D51F0)
#define MOLEMOLE_VEHICLE_VEHICLECOLLIDER_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x1B1D5690)
#define MOLEMOLE_VEHICLE_VEHICLECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1D5C70)

namespace MoleMole::Vehicle
{
	inline static constexpr unsigned int VehicleCollider_TypeDefinitionIndex = 64963;

	class VehicleCollider : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::Vehicle::VehicleCollider_CBMJIFFFPHL ColliderType; // 0x18
		::MoleMole::Vehicle::VehicleCollider_LLGECCIOOKL MaterialType; // 0x1C
		::System::String* HitSound; // 0x20
		::System::Boolean OverrideMaxSpeed; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single MaxSpeed; // 0x2C
		::System::Single BaseSpeed; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLECOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void OnTriggerEnter(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLECOLLIDER_ONTRIGGERENTER_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void OnTriggerExit(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLECOLLIDER_ONTRIGGEREXIT_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Single GetRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLECOLLIDER_GETRADIUS_OFFSET))(this);
		}
	};
}
