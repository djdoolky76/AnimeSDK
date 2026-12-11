#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FillGradientBlendMode.h"
#include "unitysdk/ChocDino/UIFX/FillTextureWrapMode.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ScaleMode.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_FILLTEXTUREFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD8005F0)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD800C30)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0xD800BD0)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_COLOR_OFFSET UNITYSDK_OFFSET(0xD800D10)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_ISPREVIEWSCROLL_OFFSET UNITYSDK_OFFSET(0xD800C00)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xD800BE0)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xD800E60)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_SCALEMODE_OFFSET UNITYSDK_OFFSET(0xD800BF0)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xD800D20)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_SCROLLSPEED_OFFSET UNITYSDK_OFFSET(0xD800C10)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0xD800D00)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0xD800CF0)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_HASSCROLLSPEED_OFFSET UNITYSDK_OFFSET(0xD800B70)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD800D40)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_RESETSCROLL_OFFSET UNITYSDK_OFFSET(0xD8009D0)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD800E70)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0xD8006A0)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_COLOR_OFFSET UNITYSDK_OFFSET(0xD801900)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_ISPREVIEWSCROLL_OFFSET UNITYSDK_OFFSET(0xD800D30)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0xD800550)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xD800940)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_SCALEMODE_OFFSET UNITYSDK_OFFSET(0xD800C60)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_SCALE_OFFSET UNITYSDK_OFFSET(0xD800730)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_SCROLLSPEED_OFFSET UNITYSDK_OFFSET(0xD801930)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_TEXTURE_OFFSET UNITYSDK_OFFSET(0xD8007C0)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0xD800DD0)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD800A50)
#define CHOCDINO_UIFX_FILLTEXTUREFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD800820)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FillTextureFilter_TypeDefinitionIndex = 57874;

	class FillTextureFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		// static const ::System::String* BlendShaderPath; // 0x0
		::UnityEngine::Texture* _texture; // 0x1A8
		::UnityEngine::ScaleMode _textureScaleMode; // 0x1B0
		::ChocDino::UIFX::FillTextureWrapMode _textureWrapMode; // 0x1B4
		::UnityEngine::Color _color; // 0x1B8
		::System::Single _textureScale; // 0x1C8
		::System::Single _textureRotation; // 0x1CC
		::UnityEngine::Vector2 _textureOffset; // 0x1D0
		::UnityEngine::Vector3 _scrollSpeed; // 0x1D8
		::ChocDino::UIFX::FillGradientBlendMode _blendMode; // 0x1E4
		::System::Boolean _IsPreviewScroll_k__BackingField; // 0x1E8
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 _scroll; // 0x1EC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER__CTOR_OFFSET))(this);
		}

		::System::Void set_Offset(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_OFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Void set_BlendMode(::ChocDino::UIFX::FillGradientBlendMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FillGradientBlendMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_BLENDMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Scale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_SCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Texture(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_TEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Rotation(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ResetScroll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_RESETSCROLL_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_UPDATE_OFFSET))(this);
		}

		::ChocDino::UIFX::FillGradientBlendMode get_BlendMode()
		{
			return ((::ChocDino::UIFX::FillGradientBlendMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_BLENDMODE_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_Offset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_OFFSET_OFFSET))(this);
		}

		::UnityEngine::ScaleMode get_ScaleMode()
		{
			return ((::UnityEngine::ScaleMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_SCALEMODE_OFFSET))(this);
		}

		::System::Boolean get_IsPreviewScroll()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_ISPREVIEWSCROLL_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_ScrollSpeed()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_SCROLLSPEED_OFFSET))(this);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Void set_ScaleMode(::UnityEngine::ScaleMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ScaleMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_SCALEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::FillTextureWrapMode get_WrapMode()
		{
			return ((::ChocDino::UIFX::FillTextureWrapMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_WRAPMODE_OFFSET))(this);
		}

		::UnityEngine::Texture* get_Texture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_TEXTURE_OFFSET))(this);
		}

		::UnityEngine::Color get_Color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_COLOR_OFFSET))(this);
		}

		::System::Single get_Scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_SCALE_OFFSET))(this);
		}

		::System::Void set_IsPreviewScroll(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_ISPREVIEWSCROLL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_ONENABLE_OFFSET))(this);
		}

		::System::Void set_WrapMode(::ChocDino::UIFX::FillTextureWrapMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FillTextureWrapMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_WRAPMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasScrollSpeed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_HASSCROLLSPEED_OFFSET))(this);
		}

		::System::Single get_Rotation()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_GET_ROTATION_OFFSET))(this);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::System::Void set_Color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_COLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ScrollSpeed(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLTEXTUREFILTER_SET_SCROLLSPEED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
