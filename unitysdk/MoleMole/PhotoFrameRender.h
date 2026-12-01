#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

class PhotoFrame;
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class CanvasScaler; }

#define MOLEMOLE_PHOTOFRAMERENDER_ADDPHOTOFRAME_OFFSET UNITYSDK_OFFSET(0x17272B80)
#define MOLEMOLE_PHOTOFRAMERENDER_CAMERARENDERRT_OFFSET UNITYSDK_OFFSET(0x17272AB0)
#define MOLEMOLE_PHOTOFRAMERENDER_CLEARCAMERATARGETTEXTURE_OFFSET UNITYSDK_OFFSET(0x17272B20)
#define MOLEMOLE_PHOTOFRAMERENDER_GET_CANVASSIZE_OFFSET UNITYSDK_OFFSET(0x17272650)
#define MOLEMOLE_PHOTOFRAMERENDER_GET_RENDERSCALE_OFFSET UNITYSDK_OFFSET(0x17272590)
#define MOLEMOLE_PHOTOFRAMERENDER_GET_RENDERSIZE_OFFSET UNITYSDK_OFFSET(0x17272660)
#define MOLEMOLE_PHOTOFRAMERENDER_MGLOLMGMGDB_OFFSET UNITYSDK_OFFSET(0x17272CD0)
#define MOLEMOLE_PHOTOFRAMERENDER_SETPHOTOCANVASSIZE_OFFSET UNITYSDK_OFFSET(0x17272670)
#define MOLEMOLE_PHOTOFRAMERENDER_SET_RENDERSCALE_OFFSET UNITYSDK_OFFSET(0x172725F0)
#define MOLEMOLE_PHOTOFRAMERENDER_UPDATECANVASANDCAMERA_OFFSET UNITYSDK_OFFSET(0x17272E90)
#define MOLEMOLE_PHOTOFRAMERENDER_UPDATERENDERSIZE_OFFSET UNITYSDK_OFFSET(0x172726C0)
#define MOLEMOLE_PHOTOFRAMERENDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x17272F80)
#define MOLEMOLE_PHOTOFRAMERENDER__CTOR_OFFSET UNITYSDK_OFFSET(0x17272F30)

namespace MoleMole
{
	inline static constexpr unsigned int PhotoFrameRender_TypeDefinitionIndex = 72268;

	class PhotoFrameRender : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Single* StaticGet__FNNNMJPCIJI_k__BackingField()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(PhotoFrameRender_TypeDefinitionIndex)->GetStaticField(0x108E0);
		}
		::UnityEngine::Camera* camera; // 0x18
		::UnityEngine::UI::CanvasScaler* CanvasScaler; // 0x20
		::UnityEngine::Canvas* canvas; // 0x28
		::UnityEngine::Vector2 DFJDMBPEHPJ; // 0x30
		::System::Single NEIDDBJPJPL; // 0x38
		::System::Byte _padding0[0x4];
		::UnityEngine::RenderTexture* CFILLFEKPMM; // 0x40
		::PhotoFrame* OEPKJEENNNP; // 0x48
		::UnityEngine::Vector2 DJKFNBGMFPD; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER__CCTOR_OFFSET))();
		}

		static ::System::Single get_RenderScale()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER_GET_RENDERSCALE_OFFSET))();
		}

		static ::System::Void set_RenderScale(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER_SET_RENDERSCALE_OFFSET))(HNKPIJBBEMN);
		}

		::UnityEngine::Vector2 get_CanvasSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER_GET_CANVASSIZE_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_RenderSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER_GET_RENDERSIZE_OFFSET))(this);
		}

		::System::Void SetPhotoCanvasSize(::UnityEngine::Vector2 FPKAHLPGPBG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER_SETPHOTOCANVASSIZE_OFFSET))(this, FPKAHLPGPBG);
		}

		::System::Void UpdateRenderSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER_UPDATERENDERSIZE_OFFSET))(this);
		}

		::System::Void CameraRenderRT(::UnityEngine::RenderTexture* JJDCKNKIIBP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER_CAMERARENDERRT_OFFSET))(this, JJDCKNKIIBP);
		}

		::System::Void ClearCameraTargetTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER_CLEARCAMERATARGETTEXTURE_OFFSET))(this);
		}

		::System::Void AddPhotoFrame(::PhotoFrame* DHBCEFOMCDL)
		{
			return ((::System::Void(*)(::PVOID, ::PhotoFrame*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER_ADDPHOTOFRAME_OFFSET))(this, DHBCEFOMCDL);
		}

		::System::Void UpdateCanvasAndCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER_UPDATECANVASANDCAMERA_OFFSET))(this);
		}

		static ::System::Void MGLOLMGMGDB(::UnityEngine::Transform* CNEOGCMCHPJ, ::UnityEngine::Transform* CBLCJLJDBNG)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOFRAMERENDER_MGLOLMGMGDB_OFFSET))(CNEOGCMCHPJ, CBLCJLJDBNG);
		}
	};
}
