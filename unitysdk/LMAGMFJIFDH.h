#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IOJNHBLGLFA.h"
#include "unitysdk/KNIGHCBLOON.h"
#include "unitysdk/MoleMole/Vehicle/VehicleModelNodes.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Vehicle { class VehicleConfig; }
namespace UnityEngine { class Transform; }

#define LMAGMFJIFDH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1681EF40)
#define LMAGMFJIFDH_FLMBAKFNAAJ_OFFSET UNITYSDK_OFFSET(0x16820100)
#define LMAGMFJIFDH_NFAJGCKJKLC_OFFSET UNITYSDK_OFFSET(0x16820170)
#define LMAGMFJIFDH_PODPGHOEFJG_OFFSET UNITYSDK_OFFSET(0x16820390)
#define LMAGMFJIFDH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1681EF10)
#define LMAGMFJIFDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1681EEF0)

inline static constexpr unsigned int LMAGMFJIFDH_TypeDefinitionIndex = 67281;

class LMAGMFJIFDH : public ::System::Object
{
public:
	::UnityEngine::Transform* HPMGCGICPPD; // 0x10
	::MoleMole::Vehicle::VehicleConfig* JHGIBLBPCCG; // 0x18
	::UnityEngine::Transform* GAAJMHCNKIN; // 0x20
	::System::Single HFDIEECJFCP; // 0x28

	::System::Void _ctor(::MoleMole::Vehicle::VehicleConfig* HBJOMBHDEDL, ::MoleMole::Vehicle::VehicleModelNodes& NNIDFFKDOIA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Vehicle::VehicleConfig*, ::MoleMole::Vehicle::VehicleModelNodes&))((::PBYTE)hIl2Cpp + LMAGMFJIFDH__CTOR_OFFSET))(this, HBJOMBHDEDL, NNIDFFKDOIA);
	}

	::System::Void _ctor_1(::LMAGMFJIFDH* JCAEFHNONBE, ::MoleMole::Vehicle::VehicleConfig* HBJOMBHDEDL, ::MoleMole::Vehicle::VehicleModelNodes& NNIDFFKDOIA)
	{
		return ((::System::Void(*)(::PVOID, ::LMAGMFJIFDH*, ::MoleMole::Vehicle::VehicleConfig*, ::MoleMole::Vehicle::VehicleModelNodes&))((::PBYTE)hIl2Cpp + LMAGMFJIFDH__CTOR_1_OFFSET))(this, JCAEFHNONBE, HBJOMBHDEDL, NNIDFFKDOIA);
	}

	::IOJNHBLGLFA APNOPDLLKKA(::UnityEngine::Transform* IIMMBJGGNEP, ::UnityEngine::Vector3 LHCPBNDJADF, ::KNIGHCBLOON& LAINKMHIFCO, ::System::Single HILCHFMJCHO)
	{
		return ((::IOJNHBLGLFA(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::KNIGHCBLOON&, ::System::Single))((::PBYTE)hIl2Cpp + LMAGMFJIFDH_APNOPDLLKKA_OFFSET))(this, IIMMBJGGNEP, LHCPBNDJADF, LAINKMHIFCO, HILCHFMJCHO);
	}

	::UnityEngine::Vector3 NFAJGCKJKLC(::System::Single APOEIAJHFON, ::UnityEngine::Quaternion KOPGOJGEEPI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LMAGMFJIFDH_NFAJGCKJKLC_OFFSET))(this, APOEIAJHFON, KOPGOJGEEPI);
	}

	::UnityEngine::Vector3 PODPGHOEFJG(::UnityEngine::Transform* IIMMBJGGNEP)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LMAGMFJIFDH_PODPGHOEFJG_OFFSET))(this, IIMMBJGGNEP);
	}

	static ::UnityEngine::Vector3 FLMBAKFNAAJ(::UnityEngine::Vector3 ONFHHJELJBN)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LMAGMFJIFDH_FLMBAKFNAAJ_OFFSET))(ONFHHJELJBN);
	}
};
