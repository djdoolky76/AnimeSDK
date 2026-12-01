#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vehicle/VehicleControlInput.h"
#include "unitysdk/System/Object.h"

class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_VEHICLE_VEHICLEINPUTHANDLE_AJGIJDJGIJM_OFFSET UNITYSDK_OFFSET(0x17201E60)
#define MOLEMOLE_VEHICLE_VEHICLEINPUTHANDLE_IHFJIJKHHDM_OFFSET UNITYSDK_OFFSET(0x17202080)
#define MOLEMOLE_VEHICLE_VEHICLEINPUTHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x17201E50)

namespace MoleMole::Vehicle
{
	inline static constexpr unsigned int VehicleInputHandle_TypeDefinitionIndex = 95019;

	class VehicleInputHandle : public ::System::Object
	{
	public:
		::MoleMole::Vehicle::VehicleControlInput _cacheButtonInput; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEINPUTHANDLE__CTOR_OFFSET))(this);
		}

		::System::Void AJGIJDJGIJM(::MoleMole::Vehicle::VehicleControlInput& DNDEDPBHDOD, ::System::Single DGDPODNFMMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Vehicle::VehicleControlInput&, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEINPUTHANDLE_AJGIJDJGIJM_OFFSET))(this, DNDEDPBHDOD, DGDPODNFMMN);
		}

		::System::Void IHFJIJKHHDM(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEINPUTHANDLE_IHFJIJKHHDM_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
		}
	};
}
