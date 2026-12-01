#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/NOIFPFJDBIJ.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CFFINEFAJPM;
class DOMOPIKCNDC;
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_VEHICLE_VEHICLETESTCAMERAMONO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13E58A80)
#define MOLEMOLE_VEHICLE_VEHICLETESTCAMERAMONO_UPDATE_OFFSET UNITYSDK_OFFSET(0x13E585C0)
#define MOLEMOLE_VEHICLE_VEHICLETESTCAMERAMONO__CTOR_OFFSET UNITYSDK_OFFSET(0x13E58AD0)

namespace MoleMole::Vehicle
{
	inline static constexpr unsigned int VehicleTestCameraMono_TypeDefinitionIndex = 57962;

	class VehicleTestCameraMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Cinemachine::CinemachineVirtualCameraBase* virtualCamera; // 0x18
		::System::Boolean catchAvatar; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single fieldOfView; // 0x24
		::UnityEngine::Vector3 followOffset; // 0x28
		::UnityEngine::Vector3 cameraOffset; // 0x34
		::UnityEngine::Vector3 cameraOffsetDamping; // 0x40
		::UnityEngine::Vector3 cameraRotation; // 0x4C
		::UnityEngine::AnimationCurve* acceleratePullCurve; // 0x58
		::System::Single curveBlend; // 0x60
		::System::Byte _padding1[0x4];
		::MoleMole::Battle::Entity* KKBPEKDMMIH; // 0x68
		::Il2CppArray<::UnityEngine::Renderer*>* APEIPHDNDAE; // 0x70
		::CFFINEFAJPM* PEPDLGCLLIL; // 0x78
		::DOMOPIKCNDC* KNPBFHHLKFM; // 0x80
		::Cinemachine::CameraState LAGALOPIDNK; // 0x88
		::NOIFPFJDBIJ JBNACPMOIFE; // 0x170

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLETESTCAMERAMONO__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLETESTCAMERAMONO_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VEHICLE_VEHICLETESTCAMERAMONO_ONDESTROY_OFFSET))(this);
		}
	};
}
