#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/Cinemachine/CinemachineVirtualCamera.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineBlend; }
namespace Cinemachine { class ICinemachineCamera; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA_BLENDCAMERAOVERRIDE_OFFSET UNITYSDK_OFFSET(0x13E00B60)
#define MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA_FMLCGOOIGEB_OFFSET UNITYSDK_OFFSET(0x13E01250)
#define MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x13E00B30)
#define MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA_HKACCJNPJBF_OFFSET UNITYSDK_OFFSET(0x13E01260)
#define MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA_INTERNALUPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x13E00DA0)
#define MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x13E00EB0)
#define MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x13E00F00)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int AnimationVirtualCamera_TypeDefinitionIndex = 50951;

	class AnimationVirtualCamera : public ::Cinemachine::CinemachineVirtualCamera
	{
	public:
		::Cinemachine::CameraState FIKOKGDMNDC; // 0x1C8
		::Cinemachine::CinemachineBlend* HOHGILFNODH; // 0x2B0
		::UnityEngine::AnimationCurve* PABGPKEIAJP; // 0x2B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA__CTOR_OFFSET))(this);
		}

		::Cinemachine::CameraState get_State()
		{
			return ((::Cinemachine::CameraState(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA_GET_STATE_OFFSET))(this);
		}

		::System::Void BlendCameraOverride(::Cinemachine::ICinemachineCamera* LABPILNBOBH, ::Cinemachine::ICinemachineCamera* GLFJMBJOLNG, ::System::Single CIILDGJOKEF, ::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA_BLENDCAMERAOVERRIDE_OFFSET))(this, LABPILNBOBH, GLFJMBJOLNG, CIILDGJOKEF, JIFKLPMPILA);
		}

		::System::Void InternalUpdateCameraState(::UnityEngine::Vector3 FLBLDMNCAFL, ::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA_INTERNALUPDATECAMERASTATE_OFFSET))(this, FLBLDMNCAFL, JIFKLPMPILA);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void FMLCGOOIGEB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA_FMLCGOOIGEB_OFFSET))(this);
		}

		::System::Void HKACCJNPJBF(::UnityEngine::Vector3 JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_ANIMATIONVIRTUALCAMERA_HKACCJNPJBF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}
	};
}
