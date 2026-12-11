#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_COLORADJUST_BUILDHSVMATRIX_OFFSET UNITYSDK_OFFSET(0xD801D30)
#define CHOCDINO_UIFX_COLORADJUST_CREATEMATERIALFROMSHADER_OFFSET UNITYSDK_OFFSET(0xD801BC0)
#define CHOCDINO_UIFX_COLORADJUST_CREATESHADERS_OFFSET UNITYSDK_OFFSET(0xD801AF0)
#define CHOCDINO_UIFX_COLORADJUST_CREATETEXTURES_OFFSET UNITYSDK_OFFSET(0xD802A60)
#define CHOCDINO_UIFX_COLORADJUST_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0xD7D4320)
#define CHOCDINO_UIFX_COLORADJUST_FREESHADERS_OFFSET UNITYSDK_OFFSET(0xD801C90)
#define CHOCDINO_UIFX_COLORADJUST_FREETEXTURES_OFFSET UNITYSDK_OFFSET(0xD801CA0)
#define CHOCDINO_UIFX_COLORADJUST_GET_BRIGHTNESSRGBA_OFFSET UNITYSDK_OFFSET(0xD801AC0)
#define CHOCDINO_UIFX_COLORADJUST_GET_BRIGHTNESS_OFFSET UNITYSDK_OFFSET(0xD802A40)
#define CHOCDINO_UIFX_COLORADJUST_GET_CONTRASTRGBA_OFFSET UNITYSDK_OFFSET(0xD801C60)
#define CHOCDINO_UIFX_COLORADJUST_GET_CONTRAST_OFFSET UNITYSDK_OFFSET(0xD801AE0)
#define CHOCDINO_UIFX_COLORADJUST_GET_HUE_OFFSET UNITYSDK_OFFSET(0xD801D20)
#define CHOCDINO_UIFX_COLORADJUST_GET_OPACITY_OFFSET UNITYSDK_OFFSET(0xD801C70)
#define CHOCDINO_UIFX_COLORADJUST_GET_POSTERIZERGBA_OFFSET UNITYSDK_OFFSET(0xD802A50)
#define CHOCDINO_UIFX_COLORADJUST_GET_POSTERIZE_OFFSET UNITYSDK_OFFSET(0xD801C80)
#define CHOCDINO_UIFX_COLORADJUST_GET_SATURATION_OFFSET UNITYSDK_OFFSET(0xD802B70)
#define CHOCDINO_UIFX_COLORADJUST_GET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD801AD0)
#define CHOCDINO_UIFX_COLORADJUST_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD801F60)
#define CHOCDINO_UIFX_COLORADJUST_PROCESS_OFFSET UNITYSDK_OFFSET(0xD7D5BA0)
#define CHOCDINO_UIFX_COLORADJUST_SETUPRESOURCES_OFFSET UNITYSDK_OFFSET(0xD8024E0)
#define CHOCDINO_UIFX_COLORADJUST_SET_BRIGHTNESSRGBA_OFFSET UNITYSDK_OFFSET(0xD7D5A10)
#define CHOCDINO_UIFX_COLORADJUST_SET_BRIGHTNESS_OFFSET UNITYSDK_OFFSET(0xD7D5900)
#define CHOCDINO_UIFX_COLORADJUST_SET_CONTRASTRGBA_OFFSET UNITYSDK_OFFSET(0xD7D5A80)
#define CHOCDINO_UIFX_COLORADJUST_SET_CONTRAST_OFFSET UNITYSDK_OFFSET(0xD7D5940)
#define CHOCDINO_UIFX_COLORADJUST_SET_HUE_OFFSET UNITYSDK_OFFSET(0xD7D5840)
#define CHOCDINO_UIFX_COLORADJUST_SET_OPACITY_OFFSET UNITYSDK_OFFSET(0xD7D59D0)
#define CHOCDINO_UIFX_COLORADJUST_SET_POSTERIZERGBA_OFFSET UNITYSDK_OFFSET(0xD7D5AF0)
#define CHOCDINO_UIFX_COLORADJUST_SET_POSTERIZE_OFFSET UNITYSDK_OFFSET(0xD7D5990)
#define CHOCDINO_UIFX_COLORADJUST_SET_SATURATION_OFFSET UNITYSDK_OFFSET(0xD7D5880)
#define CHOCDINO_UIFX_COLORADJUST_SET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD7D5B60)
#define CHOCDINO_UIFX_COLORADJUST_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD7D58C0)
#define CHOCDINO_UIFX_COLORADJUST_UPDATEMATERIALS_OFFSET UNITYSDK_OFFSET(0xD801F70)
#define CHOCDINO_UIFX_COLORADJUST__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D4900)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int ColorAdjust_TypeDefinitionIndex = 57881;

	class ColorAdjust : public ::System::Object
	{
	public:
		// static const ::System::String* ShaderId; // 0x0
		::UnityEngine::RenderTexture* _resultTexture; // 0x10
		::UnityEngine::RenderTexture* _sourceTexture; // 0x18
		::UnityEngine::Material* _material; // 0x20
		::System::Single _opacity; // 0x28
		::System::Single _saturation; // 0x2C
		::System::Single _strength; // 0x30
		::UnityEngine::Vector4 _brightnessRGBA; // 0x34
		::System::Single _posterize; // 0x44
		::System::Single _hue; // 0x48
		::System::Single _brightness; // 0x4C
		::System::Single _value; // 0x50
		::UnityEngine::Vector4 _posterizeRGBA; // 0x54
		::UnityEngine::Vector4 _contrastRGBA; // 0x64
		::UnityEngine::Matrix4x4 _colorMatrix; // 0x74
		::System::Boolean _matrixDirty; // 0xB4
		::System::Boolean _materialsDirty; // 0xB5
		::System::Byte _padding0[0x2];
		::System::Single _contrast; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST__CTOR_OFFSET))(this);
		}

		::System::Void set_ContrastRGBA(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SET_CONTRASTRGBA_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector4 get_BrightnessRGBA()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_GET_BRIGHTNESSRGBA_OFFSET))(this);
		}

		::System::Single get_Strength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_GET_STRENGTH_OFFSET))(this);
		}

		::System::Void set_Hue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SET_HUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Opacity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SET_OPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Contrast()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_GET_CONTRAST_OFFSET))(this);
		}

		::System::Void CreateShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_CREATESHADERS_OFFSET))(this);
		}

		::UnityEngine::Vector4 get_ContrastRGBA()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_GET_CONTRASTRGBA_OFFSET))(this);
		}

		static ::UnityEngine::Material* CreateMaterialFromShader(::System::String* EEF172B140080CBD)
		{
			return ((::UnityEngine::Material*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_CREATEMATERIALFROMSHADER_OFFSET))(EEF172B140080CBD);
		}

		::System::Single get_Opacity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_GET_OPACITY_OFFSET))(this);
		}

		::System::Single get_Posterize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_GET_POSTERIZE_OFFSET))(this);
		}

		::System::Void FreeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_FREERESOURCES_OFFSET))(this);
		}

		::System::Single get_Hue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_GET_HUE_OFFSET))(this);
		}

		static ::System::Void BuildHSVMatrix(::System::Single F01483911AB4BC02, ::System::Single FAF1C85522C02052, ::System::Single E195662459BB85EA, ::UnityEngine::Matrix4x4& EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_BUILDHSVMATRIX_OFFSET))(F01483911AB4BC02, FAF1C85522C02052, E195662459BB85EA, EA4F97DD668BF1E6);
		}

		::System::Single get_Value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_GET_VALUE_OFFSET))(this);
		}

		::System::Void UpdateMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_UPDATEMATERIALS_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* Process(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_PROCESS_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Void set_Value(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Contrast(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SET_CONTRAST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Brightness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_GET_BRIGHTNESS_OFFSET))(this);
		}

		::System::Void FreeShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_FREESHADERS_OFFSET))(this);
		}

		::System::Void set_PosterizeRGBA(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SET_POSTERIZERGBA_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector4 get_PosterizeRGBA()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_GET_POSTERIZERGBA_OFFSET))(this);
		}

		::System::Void set_BrightnessRGBA(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SET_BRIGHTNESSRGBA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Saturation(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SET_SATURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Posterize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SET_POSTERIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FreeTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_FREETEXTURES_OFFSET))(this);
		}

		::System::Void CreateTextures(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_CREATETEXTURES_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Single get_Saturation()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_GET_SATURATION_OFFSET))(this);
		}

		::System::Void set_Brightness(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SET_BRIGHTNESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Strength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SET_STRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupResources(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUST_SETUPRESOURCES_OFFSET))(this, FD3041836DF6D607);
		}
	};
}
