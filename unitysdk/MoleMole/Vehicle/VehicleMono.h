#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vehicle/VehicleCollisions.h"
#include "unitysdk/MoleMole/Vehicle/VehicleControlInput.h"
#include "unitysdk/MoleMole/Vehicle/VehicleModelNodes.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/ADLNJOHIOGD.h"

class IMFDMNPCEPF;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Vehicle { class VehicleCollider; }
namespace MoleMole::Vehicle { class VehicleConfig; }
namespace MoleMole::Vehicle { class VehicleInputHandle; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Rigidbody; }

#define MOLEMOLE_VEHICLE_VEHICLEMONO_ENTERVOLUME_OFFSET UNITYSDK_OFFSET(0x16DDA080)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_EXCLUDESOUNDOBJECT_OFFSET UNITYSDK_OFFSET(0x16DDA1C0)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_EXITVOLUME_OFFSET UNITYSDK_OFFSET(0x16DDA130)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_GETHITCOUNT_OFFSET UNITYSDK_OFFSET(0x16DD8B10)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_GET_HITCOUNT_OFFSET UNITYSDK_OFFSET(0x16DD8AB0)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_GET_PREVIEW_OFFSET UNITYSDK_OFFSET(0x16DD8880)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_GET_VEHICLEUNIT_OFFSET UNITYSDK_OFFSET(0x16DD8B70)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_INITENTITY_OFFSET UNITYSDK_OFFSET(0x16DD9840)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_JKBJGFGDPEM_OFFSET UNITYSDK_OFFSET(0x16DD8A00)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16DD8BE0)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x16DD9580)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_ODLMIIEDGBB_OFFSET UNITYSDK_OFFSET(0x16DD9C50)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_ONTIMESCALECHANGED_OFFSET UNITYSDK_OFFSET(0x16DDA410)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x16DD97F0)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_OVERRIDEMAXSPEED_OFFSET UNITYSDK_OFFSET(0x16DDA280)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_STARTRUN_OFFSET UNITYSDK_OFFSET(0x16DD9F80)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_START_OFFSET UNITYSDK_OFFSET(0x16DD8B80)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_TRYGETVEHICLECOMPONENT_OFFSET UNITYSDK_OFFSET(0x16DDA6D0)
#define MOLEMOLE_VEHICLE_VEHICLEMONO_UPDATE_OFFSET UNITYSDK_OFFSET(0x16DD8DB0)
#define MOLEMOLE_VEHICLE_VEHICLEMONO__CTOR_OFFSET UNITYSDK_OFFSET(0x16DDA7D0)

namespace MoleMole::Vehicle
{
	inline static constexpr unsigned int VehicleMono_TypeDefinitionIndex = 95345;

	class VehicleMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean drawSteer; // 0x18
		::System::Boolean drawRoad; // 0x19
		::System::Boolean drawAutomatic; // 0x1A
		::System::Byte _padding0[0x1];
		::UnityEngine::Color trailColor; // 0x1C
		::System::Single trailDuration; // 0x2C
		::System::Boolean overrideInput; // 0x30
		::System::Byte _padding1[0x3];
		::MoleMole::Vehicle::VehicleControlInput configInput; // 0x34
		::System::Boolean _isAutoDrive; // 0x40
		::System::Byte _padding2[0x7];
		::MoleMole::Vehicle::VehicleInputHandle* inputHandle; // 0x48
		::UnityEngine::Animator* driverAnimator; // 0x50
		::UnityEngine::Animator* vehicleAnimator; // 0x58
		::MoleMole::Vehicle::VehicleCollisions collisions; // 0x60
		::MoleMole::Vehicle::VehicleModelNodes modelNodes; // 0x70
		::MoleMole::Vehicle::VehicleConfig* config; // 0x80
		::Il2CppArray<::System::Object*>* AnimatorStateLength; // 0x88
		::IMFDMNPCEPF* FCNELHKAFJB; // 0x90
		::System::Boolean HCLKJIKNOGN; // 0x98
		::System::Byte _padding3[0x3];
		::UnityEngine::Vector3 PPHHNBNKMOA; // 0x9C
		::System::Collections::Generic::HashSet_1<::MoleMole::Vehicle::VehicleCollider*>* IELGOKMGHCE; // 0xA8
		::Il2CppArray<::UnityEngine::Rigidbody*>* AJAJHCNIAOI; // 0xB0
		::System::Boolean _isStarted; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO__CTOR_OFFSET))(this);
		}

		::IMFDMNPCEPF* get_Preview()
		{
			return ((::IMFDMNPCEPF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_GET_PREVIEW_OFFSET))(this);
		}

		::System::Int32 get_HitCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_GET_HITCOUNT_OFFSET))(this);
		}

		::IMFDMNPCEPF* get_VehicleUnit()
		{
			return ((::IMFDMNPCEPF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_GET_VEHICLEUNIT_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_ONVALIDATE_OFFSET))(this);
		}

		::System::Void InitEntity(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_INITENTITY_OFFSET))(this, GKLLGGAELNG);
		}

		::System::Void StartRun()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_STARTRUN_OFFSET))(this);
		}

		::System::Void EnterVolume(::MoleMole::Vehicle::VehicleCollider* GDCJOIACDBH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Vehicle::VehicleCollider*))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_ENTERVOLUME_OFFSET))(this, GDCJOIACDBH);
		}

		::System::Void ExitVolume(::MoleMole::Vehicle::VehicleCollider* GDCJOIACDBH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Vehicle::VehicleCollider*))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_EXITVOLUME_OFFSET))(this, GDCJOIACDBH);
		}

		::System::Void ExcludeSoundObject(::MoleMole::Vehicle::VehicleCollider* FGMKBHDGAJM)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Vehicle::VehicleCollider*))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_EXCLUDESOUNDOBJECT_OFFSET))(this, FGMKBHDGAJM);
		}

		::System::Void OverrideMaxSpeed(::System::Single MADNIEGBBDF, ::System::Single FEOADIHDHKO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_OVERRIDEMAXSPEED_OFFSET))(this, MADNIEGBBDF, FEOADIHDHKO);
		}

		::System::Void OnTimeScaleChanged(::System::Single GKLKFKFMECH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_ONTIMESCALECHANGED_OFFSET))(this, GKLKFKFMECH);
		}

		static ::MoleMole::Vehicle::VehicleMono* TryGetVehicleComponent(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::MoleMole::Vehicle::VehicleMono*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_TRYGETVEHICLECOMPONENT_OFFSET))(GKLLGGAELNG);
		}

		::System::Int32 GetHitCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_GETHITCOUNT_OFFSET))(this);
		}

		::System::Void ODLMIIEDGBB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_ODLMIIEDGBB_OFFSET))(this);
		}

		::System::Void KBMCCJFGBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_KBMCCJFGBFI_OFFSET))(this);
		}

		::ADLNJOHIOGD JKBJGFGDPEM()
		{
			return ((::ADLNJOHIOGD(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLEMONO_JKBJGFGDPEM_OFFSET))(this);
		}
	};
}
