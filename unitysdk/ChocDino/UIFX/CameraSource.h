#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/MaskableGraphic.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_CAMERASOURCE_AWAKE_OFFSET UNITYSDK_OFFSET(0xD803830)
#define CHOCDINO_UIFX_CAMERASOURCE_CREATETEXTURE_OFFSET UNITYSDK_OFFSET(0xD802FA0)
#define CHOCDINO_UIFX_CAMERASOURCE_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0xD8035C0)
#define CHOCDINO_UIFX_CAMERASOURCE_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0xD802C90)
#define CHOCDINO_UIFX_CAMERASOURCE_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0xD803540)
#define CHOCDINO_UIFX_CAMERASOURCE_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0xD803530)
#define CHOCDINO_UIFX_CAMERASOURCE_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0xD803680)
#define CHOCDINO_UIFX_CAMERASOURCE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD803550)
#define CHOCDINO_UIFX_CAMERASOURCE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD802CA0)
#define CHOCDINO_UIFX_CAMERASOURCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD8038D0)
#define CHOCDINO_UIFX_CAMERASOURCE_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xD803840)
#define CHOCDINO_UIFX_CAMERASOURCE_RELEASETEXTURE_OFFSET UNITYSDK_OFFSET(0xD802D40)
#define CHOCDINO_UIFX_CAMERASOURCE_SET_CAMERA_OFFSET UNITYSDK_OFFSET(0xD803620)
#define CHOCDINO_UIFX_CAMERASOURCE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD803710)
#define CHOCDINO_UIFX_CAMERASOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD803520)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int CameraSource_TypeDefinitionIndex = 57883;

	class CameraSource : public ::UnityEngine::UI::MaskableGraphic
	{
	public:
		::UnityEngine::Camera* _camera; // 0xE0
		::UnityEngine::RenderTexture* _renderTexture; // 0xE8
		::UnityEngine::Camera* _renderCamera; // 0xF0
		::UnityEngine::Mesh* _prefabLostSignal; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Camera* get_Camera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_GET_CAMERA_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean CreateTexture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_CREATETEXTURE_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_Texture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_GET_TEXTURE_OFFSET))(this);
		}

		::UnityEngine::Texture* get_mainTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_GET_MAINTEXTURE_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void set_Camera(::UnityEngine::Camera* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_SET_CAMERA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_UPDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_AWAKE_OFFSET))(this);
		}

		::System::Void ReleaseTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_RELEASETEXTURE_OFFSET))(this);
		}

		::System::Void ForceUpdate(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_FORCEUPDATE_OFFSET))(this, AA42E5E4C6D1A694);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_CAMERASOURCE_ONENABLE_OFFSET))(this);
		}
	};
}
