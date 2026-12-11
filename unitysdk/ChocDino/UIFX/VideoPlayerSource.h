#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/MaskableGraphic.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Video { class VideoPlayer; }

#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0xD814A20)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD814A80)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0xD815380)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_GET_VIDEOPLAYER_OFFSET UNITYSDK_OFFSET(0xD814B70)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_HASVIDEOTEXTURE_OFFSET UNITYSDK_OFFSET(0xD8148D0)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0xD8152F0)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD814C10)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD815490)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD814C80)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xD814B80)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_SET_VIDEOPLAYER_OFFSET UNITYSDK_OFFSET(0xD8149C0)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xD814E70)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD814B10)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD814DA0)
#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD815530)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int VideoPlayerSource_TypeDefinitionIndex = 57919;

	class VideoPlayerSource : public ::UnityEngine::UI::MaskableGraphic
	{
	public:
		static ::UnityEngine::Vector2* StaticGet_OverUnderPackingScale()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(VideoPlayerSource_TypeDefinitionIndex)->GetStaticField(0x995C, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_SidebySidePackingScale()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(VideoPlayerSource_TypeDefinitionIndex)->GetStaticField(0x9964, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_SideBySidePackingOffset()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(VideoPlayerSource_TypeDefinitionIndex)->GetStaticField(0x996C, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_OverUnderPackingOffset()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(VideoPlayerSource_TypeDefinitionIndex)->GetStaticField(0x9974, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_OverUnder3DUVOffset()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(VideoPlayerSource_TypeDefinitionIndex)->GetStaticField(0x997C, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_SideBySideUVOffset()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(VideoPlayerSource_TypeDefinitionIndex)->GetStaticField(0x998C, 1);
		}
		::UnityEngine::Video::VideoPlayer* _videoPlayer; // 0xE0
		::UnityEngine::Material* _material; // 0xE8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE__CTOR_OFFSET))(this);
		}

		::System::Boolean HasVideoTexture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_HASVIDEOTEXTURE_OFFSET))(this);
		}

		::System::Void set_VideoPlayer(::UnityEngine::Video::VideoPlayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Video::VideoPlayer*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_SET_VIDEOPLAYER_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_UPDATE_OFFSET))(this);
		}

		::UnityEngine::Video::VideoPlayer* get_VideoPlayer()
		{
			return ((::UnityEngine::Video::VideoPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_GET_VIDEOPLAYER_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_ONENABLE_OFFSET))(this);
		}

		::System::Void UpdateMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_UPDATEMATERIAL_OFFSET))(this);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::UnityEngine::Texture* get_mainTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_GET_MAINTEXTURE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_ONDISABLE_OFFSET))(this);
		}

		::System::Void ForceUpdate(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_FORCEUPDATE_OFFSET))(this, AA42E5E4C6D1A694);
		}
	};
}
