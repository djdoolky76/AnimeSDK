#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGFreeLookYInheritMode.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Cinemachine { class CinemachineFreeLook; }
namespace Cinemachine { class CinemachinePOV; }
namespace Cinemachine { class CinemachineTransposer; }
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace UnityEngine { class Camera; }

#define GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_APPLYTO_OFFSET UNITYSDK_OFFSET(0xB7FC410)
#define GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_CREATEFROMINTERNAL_OFFSET UNITYSDK_OFFSET(0xB7FCB80)
#define GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_CREATEFROM_OFFSET UNITYSDK_OFFSET(0xB7FCA90)
#define GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_FIXED2POSITION_OFFSET UNITYSDK_OFFSET(0xB7FCF30)
#define GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_FREELOOK2POSITION_OFFSET UNITYSDK_OFFSET(0xB7FBA50)
#define GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_GET_GETFREELOOKAXIS_OFFSET UNITYSDK_OFFSET(0xB7FBA40)
#define GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_GET_RELATIVECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xB7FD010)
#define GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_POSITION2FIXED_OFFSET UNITYSDK_OFFSET(0xB7FC2C0)
#define GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_POSITION2FREELOOK_OFFSET UNITYSDK_OFFSET(0xB7FC640)
#define GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_POSITION2POV_OFFSET UNITYSDK_OFFSET(0xB7FC8F0)
#define GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_TRYINHERITYAWFROMPOVCAMERA_OFFSET UNITYSDK_OFFSET(0xB7FBD90)
#define GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0xB7FCB70)

namespace GameModules::HYGCamera
{
	inline static constexpr unsigned int GeneralCameraAdapter_TypeDefinitionIndex = 9006;

	class GeneralCameraAdapter : public ::System::Object
	{
	public:
		// static const ::System::Single OrbitAxisProbeDistance; // 0x0
		::UnityEngine::Vector3 relativeCameraPosition; // 0x10
		::System::Boolean lastIsPov; // 0x1C
		::System::Byte _padding0[0x3];
		::UnityEngine::Quaternion cameraQuaternion; // 0x20
		::UnityEngine::Vector3 cameraPosition; // 0x30
		::miHoYo::HYG::HYGCamera::HYGCameraType lastCameraType; // 0x3C
		::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode _freeLookInheritYMode; // 0x40
		::System::Single axisY; // 0x44
		::System::Single axisX; // 0x48
		::miHoYo::HYG::HYGCamera::HYGCameraType currCameraType; // 0x4C
		::UnityEngine::Vector3 Fixed; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_GetFreeLookAxis()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_GET_GETFREELOOKAXIS_OFFSET))(this);
		}

		::System::Void FreeLook2Position(::Cinemachine::CinemachineFreeLook* F0961F1DFAF15C14)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineFreeLook*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_FREELOOK2POSITION_OFFSET))(this, F0961F1DFAF15C14);
		}

		::System::Boolean TryInheritYawFromPovCamera(::Cinemachine::CinemachineFreeLook* AFE09727CF1FD0D0)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CinemachineFreeLook*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_TRYINHERITYAWFROMPOVCAMERA_OFFSET))(this, AFE09727CF1FD0D0);
		}

		::System::Void Position2Fixed(::Cinemachine::CinemachineTransposer* A8269D68986C2D94)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineTransposer*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_POSITION2FIXED_OFFSET))(this, A8269D68986C2D94);
		}

		::System::Void ApplyTo(::UnityEngine::Camera* BC95B06244DB0A48, ::Cinemachine::CinemachineVirtualCameraBase* A563857400C60671)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::Cinemachine::CinemachineVirtualCameraBase*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_APPLYTO_OFFSET))(this, BC95B06244DB0A48, A563857400C60671);
		}

		static ::GameModules::HYGCamera::GeneralCameraAdapter* CreateFrom(::UnityEngine::Camera* BC95B06244DB0A48, ::Cinemachine::CinemachineVirtualCameraBase* A563857400C60671, ::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode BD7EE3A9E2B1519E)
		{
			return ((::GameModules::HYGCamera::GeneralCameraAdapter*(*)(::UnityEngine::Camera*, ::Cinemachine::CinemachineVirtualCameraBase*, ::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_CREATEFROM_OFFSET))(BC95B06244DB0A48, A563857400C60671, BD7EE3A9E2B1519E);
		}

		::System::Void Fixed2Position(::UnityEngine::Vector3 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_FIXED2POSITION_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Void CreateFromInternal(::UnityEngine::Camera* BC95B06244DB0A48, ::Cinemachine::CinemachineVirtualCameraBase* A563857400C60671, ::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode BD7EE3A9E2B1519E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::Cinemachine::CinemachineVirtualCameraBase*, ::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_CREATEFROMINTERNAL_OFFSET))(this, BC95B06244DB0A48, A563857400C60671, BD7EE3A9E2B1519E);
		}

		::System::Void Position2FreeLook(::Cinemachine::CinemachineFreeLook* AFE09727CF1FD0D0)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineFreeLook*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_POSITION2FREELOOK_OFFSET))(this, AFE09727CF1FD0D0);
		}

		::System::Void Position2POV(::Cinemachine::CinemachinePOV* A883E713F72B03CE)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachinePOV*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_POSITION2POV_OFFSET))(this, A883E713F72B03CE);
		}

		::UnityEngine::Vector3 get_RelativeCameraPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_GENERALCAMERAADAPTER_GET_RELATIVECAMERAPOSITION_OFFSET))(this);
		}
	};
}
