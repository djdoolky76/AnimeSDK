#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CustomStyleProperty_1.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement_MeasureMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/ScaleMode.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UIElements { class CustomStyleResolvedEvent; }
namespace UnityEngine::UIElements { class ICustomStyle; }
namespace UnityEngine::UIElements { class MeshGenerationContext; }
namespace UnityEngine::UIElements { class VectorImage; }

#define UNITYENGINE_UIELEMENTS_IMAGE_CLEARPROPERTY_OFFSET UNITYSDK_OFFSET(0x151ED3B0)
#define UNITYENGINE_UIELEMENTS_IMAGE_DOMEASURE_OFFSET UNITYSDK_OFFSET(0x151EE180)
#define UNITYENGINE_UIELEMENTS_IMAGE_GETSOURCERECT_OFFSET UNITYSDK_OFFSET(0x151EDAE0)
#define UNITYENGINE_UIELEMENTS_IMAGE_GETTEXTUREDISPLAYSIZE_1_OFFSET UNITYSDK_OFFSET(0x151EDF60)
#define UNITYENGINE_UIELEMENTS_IMAGE_GETTEXTUREDISPLAYSIZE_OFFSET UNITYSDK_OFFSET(0x151EDD60)
#define UNITYENGINE_UIELEMENTS_IMAGE_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0x151ED9C0)
#define UNITYENGINE_UIELEMENTS_IMAGE_GET_SCALEMODE_OFFSET UNITYSDK_OFFSET(0x151ED9A0)
#define UNITYENGINE_UIELEMENTS_IMAGE_GET_SOURCERECT_OFFSET UNITYSDK_OFFSET(0x151EDAC0)
#define UNITYENGINE_UIELEMENTS_IMAGE_GET_SPRITE_OFFSET UNITYSDK_OFFSET(0x151EDF50)
#define UNITYENGINE_UIELEMENTS_IMAGE_GET_TINTCOLOR_OFFSET UNITYSDK_OFFSET(0x151ED9B0)
#define UNITYENGINE_UIELEMENTS_IMAGE_GET_UV_OFFSET UNITYSDK_OFFSET(0x151ED990)
#define UNITYENGINE_UIELEMENTS_IMAGE_GET_VECTORIMAGE_OFFSET UNITYSDK_OFFSET(0x151EE550)
#define UNITYENGINE_UIELEMENTS_IMAGE_ONCUSTOMSTYLERESOLVED_OFFSET UNITYSDK_OFFSET(0x151EEC90)
#define UNITYENGINE_UIELEMENTS_IMAGE_ONGENERATEVISUALCONTENT_OFFSET UNITYSDK_OFFSET(0x151EED80)
#define UNITYENGINE_UIELEMENTS_IMAGE_READCUSTOMPROPERTIES_OFFSET UNITYSDK_OFFSET(0x151EE740)
#define UNITYENGINE_UIELEMENTS_IMAGE_SETSCALEMODE_OFFSET UNITYSDK_OFFSET(0x151ED370)
#define UNITYENGINE_UIELEMENTS_IMAGE_SETTINTCOLOR_OFFSET UNITYSDK_OFFSET(0x151EDA20)
#define UNITYENGINE_UIELEMENTS_IMAGE_SET_IMAGE_OFFSET UNITYSDK_OFFSET(0x151ED3F0)
#define UNITYENGINE_UIELEMENTS_IMAGE_SET_SPRITE_OFFSET UNITYSDK_OFFSET(0x151ED5D0)
#define UNITYENGINE_UIELEMENTS_IMAGE_SET_UV_OFFSET UNITYSDK_OFFSET(0x151ED9D0)
#define UNITYENGINE_UIELEMENTS_IMAGE_SET_VECTORIMAGE_OFFSET UNITYSDK_OFFSET(0x151ED7B0)
#define UNITYENGINE_UIELEMENTS_IMAGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x151EDE40)
#define UNITYENGINE_UIELEMENTS_IMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x151EE560)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Image_TypeDefinitionIndex = 48683;

	class Image : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Image_TypeDefinitionIndex)->GetStaticField(0x2AD90, 2);
		}
		static ::UnityEngine::UIElements::CustomStyleProperty_1<::System::String*>* StaticGet_s_ScaleModeProperty()
		{
			return (::UnityEngine::UIElements::CustomStyleProperty_1<::System::String*>*)Il2CppClass::FromTypeDefinitionIndex(Image_TypeDefinitionIndex)->GetStaticField(0x2AD98, 2);
		}
		static ::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Texture2D*>* StaticGet_s_ImageProperty()
		{
			return (::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Texture2D*>*)Il2CppClass::FromTypeDefinitionIndex(Image_TypeDefinitionIndex)->GetStaticField(0x2ADA0, 2);
		}
		static ::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Sprite*>* StaticGet_s_SpriteProperty()
		{
			return (::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Sprite*>*)Il2CppClass::FromTypeDefinitionIndex(Image_TypeDefinitionIndex)->GetStaticField(0x2ADA8, 2);
		}
		static ::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Color>* StaticGet_s_TintColorProperty()
		{
			return (::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Color>*)Il2CppClass::FromTypeDefinitionIndex(Image_TypeDefinitionIndex)->GetStaticField(0x2ADB0, 2);
		}
		static ::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::UIElements::VectorImage*>* StaticGet_s_VectorImageProperty()
		{
			return (::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::UIElements::VectorImage*>*)Il2CppClass::FromTypeDefinitionIndex(Image_TypeDefinitionIndex)->GetStaticField(0x2ADB8, 2);
		}
		::UnityEngine::ScaleMode m_ScaleMode; // 0x3C8
		::System::Byte _padding0[0x4];
		::UnityEngine::Texture* m_Image; // 0x3D0
		::UnityEngine::Sprite* m_Sprite; // 0x3D8
		::UnityEngine::UIElements::VectorImage* m_VectorImage; // 0x3E0
		::UnityEngine::Rect m_UV; // 0x3E8
		::UnityEngine::Color m_TintColor; // 0x3F8
		::System::Boolean m_ImageIsInline; // 0x408
		::System::Boolean m_ScaleModeIsInline; // 0x409
		::System::Boolean m_TintColorIsInline; // 0x40A

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE__CTOR_OFFSET))(this);
		}

		::System::Void SetScaleMode(::UnityEngine::ScaleMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ScaleMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_SETSCALEMODE_OFFSET))(this, AD0883B4E44D676B);
		}

		::System::Void ClearProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_CLEARPROPERTY_OFFSET))(this);
		}

		::System::Void set_image(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_SET_IMAGE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rect get_uv()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_GET_UV_OFFSET))(this);
		}

		::UnityEngine::ScaleMode get_scaleMode()
		{
			return ((::UnityEngine::ScaleMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_GET_SCALEMODE_OFFSET))(this);
		}

		::UnityEngine::Color get_tintColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_GET_TINTCOLOR_OFFSET))(this);
		}

		::UnityEngine::Texture* get_image()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_GET_IMAGE_OFFSET))(this);
		}

		::System::Void set_vectorImage(::UnityEngine::UIElements::VectorImage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VectorImage*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_SET_VECTORIMAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_uv(::UnityEngine::Rect E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_SET_UV_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetTintColor(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_SETTINTCOLOR_OFFSET))(this, E82EDB15B6C516A7);
		}

		::UnityEngine::Rect get_sourceRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_GET_SOURCERECT_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetTextureDisplaySize(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_GETTEXTUREDISPLAYSIZE_OFFSET))(this, B8D498C47B287F78);
		}

		::UnityEngine::Rect GetSourceRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_GETSOURCERECT_OFFSET))(this);
		}

		::UnityEngine::Sprite* get_sprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_GET_SPRITE_OFFSET))(this);
		}

		::System::Void set_sprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_SET_SPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 GetTextureDisplaySize_1(::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_GETTEXTUREDISPLAYSIZE_1_OFFSET))(this, E6FC202C970E78C9);
		}

		::UnityEngine::Vector2 DoMeasure(::System::Single B18AA8ACC61FEC14, ::UnityEngine::UIElements::VisualElement_MeasureMode F3F392E1474E04C4, ::System::Single A268DF4F373CF13C, ::UnityEngine::UIElements::VisualElement_MeasureMode F3061D40831FF240)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::UnityEngine::UIElements::VisualElement_MeasureMode, ::System::Single, ::UnityEngine::UIElements::VisualElement_MeasureMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_DOMEASURE_OFFSET))(this, B18AA8ACC61FEC14, F3F392E1474E04C4, A268DF4F373CF13C, F3061D40831FF240);
		}

		::UnityEngine::UIElements::VectorImage* get_vectorImage()
		{
			return ((::UnityEngine::UIElements::VectorImage*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_GET_VECTORIMAGE_OFFSET))(this);
		}

		::System::Void ReadCustomProperties(::UnityEngine::UIElements::ICustomStyle* BAB36E63797ECDE8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ICustomStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_READCUSTOMPROPERTIES_OFFSET))(this, BAB36E63797ECDE8);
		}

		::System::Void OnCustomStyleResolved(::UnityEngine::UIElements::CustomStyleResolvedEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::CustomStyleResolvedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_ONCUSTOMSTYLERESOLVED_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void OnGenerateVisualContent(::UnityEngine::UIElements::MeshGenerationContext* B816100AEE24DBF0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshGenerationContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_ONGENERATEVISUALCONTENT_OFFSET))(this, B816100AEE24DBF0);
		}
	};
}
