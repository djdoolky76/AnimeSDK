#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/DissolveEdgeColorMode.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ScaleMode.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_DISSOLVEFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7FE760)
#define CHOCDINO_UIFX_DISSOLVEFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD7FEB00)
#define CHOCDINO_UIFX_DISSOLVEFILTER_GET_DISSOLVE_OFFSET UNITYSDK_OFFSET(0xD7FE560)
#define CHOCDINO_UIFX_DISSOLVEFILTER_GET_EDGECOLORMODE_OFFSET UNITYSDK_OFFSET(0xD7FE950)
#define CHOCDINO_UIFX_DISSOLVEFILTER_GET_EDGECOLOR_OFFSET UNITYSDK_OFFSET(0xD7FE930)
#define CHOCDINO_UIFX_DISSOLVEFILTER_GET_EDGEEMISSIVE_OFFSET UNITYSDK_OFFSET(0xD7FE920)
#define CHOCDINO_UIFX_DISSOLVEFILTER_GET_EDGELENGTH_OFFSET UNITYSDK_OFFSET(0xD7FE7E0)
#define CHOCDINO_UIFX_DISSOLVEFILTER_GET_EDGETEXTURE_OFFSET UNITYSDK_OFFSET(0xD7FE550)
#define CHOCDINO_UIFX_DISSOLVEFILTER_GET_TEXTUREINVERT_OFFSET UNITYSDK_OFFSET(0xD7FE570)
#define CHOCDINO_UIFX_DISSOLVEFILTER_GET_TEXTURESCALEMODE_OFFSET UNITYSDK_OFFSET(0xD7FE940)
#define CHOCDINO_UIFX_DISSOLVEFILTER_GET_TEXTURESCALE_OFFSET UNITYSDK_OFFSET(0xD7FE540)
#define CHOCDINO_UIFX_DISSOLVEFILTER_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0xD7FE630)
#define CHOCDINO_UIFX_DISSOLVEFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7FE910)
#define CHOCDINO_UIFX_DISSOLVEFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7FDD90)
#define CHOCDINO_UIFX_DISSOLVEFILTER_SET_DISSOLVE_OFFSET UNITYSDK_OFFSET(0xD7FE640)
#define CHOCDINO_UIFX_DISSOLVEFILTER_SET_EDGECOLORMODE_OFFSET UNITYSDK_OFFSET(0xD7FE580)
#define CHOCDINO_UIFX_DISSOLVEFILTER_SET_EDGECOLOR_OFFSET UNITYSDK_OFFSET(0xD7FE8E0)
#define CHOCDINO_UIFX_DISSOLVEFILTER_SET_EDGEEMISSIVE_OFFSET UNITYSDK_OFFSET(0xD7FE960)
#define CHOCDINO_UIFX_DISSOLVEFILTER_SET_EDGELENGTH_OFFSET UNITYSDK_OFFSET(0xD7FE850)
#define CHOCDINO_UIFX_DISSOLVEFILTER_SET_EDGETEXTURE_OFFSET UNITYSDK_OFFSET(0xD7FE7F0)
#define CHOCDINO_UIFX_DISSOLVEFILTER_SET_TEXTUREINVERT_OFFSET UNITYSDK_OFFSET(0xD7FEA80)
#define CHOCDINO_UIFX_DISSOLVEFILTER_SET_TEXTURESCALEMODE_OFFSET UNITYSDK_OFFSET(0xD7FE9F0)
#define CHOCDINO_UIFX_DISSOLVEFILTER_SET_TEXTURESCALE_OFFSET UNITYSDK_OFFSET(0xD7FE6D0)
#define CHOCDINO_UIFX_DISSOLVEFILTER_SET_TEXTURE_OFFSET UNITYSDK_OFFSET(0xD7FE780)
#define CHOCDINO_UIFX_DISSOLVEFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7FE610)
#define CHOCDINO_UIFX_DISSOLVEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7FE460)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int DissolveFilter_TypeDefinitionIndex = 57864;

	class DissolveFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		static ::UnityEngine::Vector4* StaticGet_InvertFalse()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(DissolveFilter_TypeDefinitionIndex)->GetStaticField(0x9A4C, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_InvertTrue()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(DissolveFilter_TypeDefinitionIndex)->GetStaticField(0x9A5C, 1);
		}
		// static const ::System::String* BlendShaderPath; // 0x0
		::System::Single _dissolve; // 0x1A8
		::System::Byte _padding0[0x4];
		::UnityEngine::Texture* _texture; // 0x1B0
		::UnityEngine::ScaleMode _textureScaleMode; // 0x1B8
		::System::Single _scale; // 0x1BC
		::System::Boolean _invert; // 0x1C0
		::System::Byte _padding1[0x3];
		::System::Single _edgeLength; // 0x1C4
		::ChocDino::UIFX::DissolveEdgeColorMode _edgeColorMode; // 0x1C8
		::UnityEngine::Color _edgeColor; // 0x1CC
		::System::Byte _padding2[0x4];
		::UnityEngine::Texture* _edgeTexture; // 0x1E0
		::System::Single _edgeEmissive; // 0x1E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER__CCTOR_OFFSET))();
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::System::Single get_TextureScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_GET_TEXTURESCALE_OFFSET))(this);
		}

		::UnityEngine::Texture* get_EdgeTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_GET_EDGETEXTURE_OFFSET))(this);
		}

		::System::Single get_Dissolve()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_GET_DISSOLVE_OFFSET))(this);
		}

		::System::Boolean get_TextureInvert()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_GET_TEXTUREINVERT_OFFSET))(this);
		}

		::System::Void set_EdgeColorMode(::ChocDino::UIFX::DissolveEdgeColorMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::DissolveEdgeColorMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_SET_EDGECOLORMODE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Texture* get_Texture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_GET_TEXTURE_OFFSET))(this);
		}

		::System::Void set_Dissolve(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_SET_DISSOLVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TextureScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_SET_TEXTURESCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Void set_Texture(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_SET_TEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_EdgeLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_GET_EDGELENGTH_OFFSET))(this);
		}

		::System::Void set_EdgeTexture(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_SET_EDGETEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EdgeLength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_SET_EDGELENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EdgeColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_SET_EDGECOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_ONENABLE_OFFSET))(this);
		}

		::System::Single get_EdgeEmissive()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_GET_EDGEEMISSIVE_OFFSET))(this);
		}

		::UnityEngine::Color get_EdgeColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_GET_EDGECOLOR_OFFSET))(this);
		}

		::UnityEngine::ScaleMode get_TextureScaleMode()
		{
			return ((::UnityEngine::ScaleMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_GET_TEXTURESCALEMODE_OFFSET))(this);
		}

		::ChocDino::UIFX::DissolveEdgeColorMode get_EdgeColorMode()
		{
			return ((::ChocDino::UIFX::DissolveEdgeColorMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_GET_EDGECOLORMODE_OFFSET))(this);
		}

		::System::Void set_EdgeEmissive(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_SET_EDGEEMISSIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TextureScaleMode(::UnityEngine::ScaleMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ScaleMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_SET_TEXTURESCALEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TextureInvert(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_SET_TEXTUREINVERT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISSOLVEFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}
	};
}
