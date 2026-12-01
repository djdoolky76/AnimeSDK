#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/CameraRotType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/AntialiasingMode.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/CameraOverrideOption.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class CameraChangeType; }

#define MOLEMOLE_UIAVATARCAMERASETTING_CLONE_OFFSET UNITYSDK_OFFSET(0x1CA568E0)
#define MOLEMOLE_UIAVATARCAMERASETTING_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1CA567D0)
#define MOLEMOLE_UIAVATARCAMERASETTING_GET_CAMERAOFFSETY_OFFSET UNITYSDK_OFFSET(0x1CA56760)
#define MOLEMOLE_UIAVATARCAMERASETTING_SET_CAMERAOFFSETY_OFFSET UNITYSDK_OFFSET(0x1CA56770)
#define MOLEMOLE_UIAVATARCAMERASETTING__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CA569A0)
#define MOLEMOLE_UIAVATARCAMERASETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA56980)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarCameraSetting_TypeDefinitionIndex = 82460;

	class UIAvatarCameraSetting : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_muteEdit()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIAvatarCameraSetting_TypeDefinitionIndex)->GetStaticField(0x15DD0);
		}
		::MoleMole::CameraChangeType* ChangeType; // 0x10
		::System::Single CameraRoll; // 0x18
		::System::Single uiFxExtraAlphaWeight; // 0x1C
		::UnityEngine::NAPRenderPipeline0::CameraOverrideOption OpaqueTexture; // 0x20
		::MoleMole::CameraRotType CameraRotTypeAxisY; // 0x24
		::System::Boolean ApplyLookAtPoint; // 0x28
		::System::Boolean RenderShadows; // 0x29
		::System::Boolean ApplyLUTAfterEverything; // 0x2A
		::System::Boolean EnableExternalSetting; // 0x2B
		::UnityEngine::NAPRenderPipeline0::AntialiasingMode Anti_aliasing; // 0x2C
		::System::Boolean DrawGizmos; // 0x30
		::System::Boolean renderVolumetricFog; // 0x31
		::System::Byte _padding0[0x2];
		::System::Single CameraYaw; // 0x34
		::UnityEngine::Rect CameraRect; // 0x38
		::System::Single CameraPith; // 0x48
		::UnityEngine::Vector3 LookAtPointOffset; // 0x4C
		::UnityEngine::NAPRenderPipeline0::CameraOverrideOption DepthTexture; // 0x58
		::System::Single CameraFOV; // 0x5C
		::UnityEngine::Vector3 TargetOffset; // 0x60
		::UnityEngine::NAPRenderPipeline0::CameraOverrideOption NormalTexture; // 0x6C
		::UnityEngine::Vector3 CameraOffset; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARCAMERASETTING__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARCAMERASETTING__CCTOR_OFFSET))();
		}

		::System::Single get_CameraOffsetY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARCAMERASETTING_GET_CAMERAOFFSETY_OFFSET))(this);
		}

		::System::Void set_CameraOffsetY(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARCAMERASETTING_SET_CAMERAOFFSETY_OFFSET))(this, value);
		}

		::System::Void CopyFrom(::MoleMole::UIAvatarCameraSetting* other)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarCameraSetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARCAMERASETTING_COPYFROM_OFFSET))(this, other);
		}

		::MoleMole::UIAvatarCameraSetting* Clone()
		{
			return ((::MoleMole::UIAvatarCameraSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARCAMERASETTING_CLONE_OFFSET))(this);
		}
	};
}
