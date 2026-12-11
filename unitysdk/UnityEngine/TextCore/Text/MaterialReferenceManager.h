#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }
namespace UnityEngine::TextCore::Text { class FontAsset; }
namespace UnityEngine::TextCore::Text { class SpriteAsset; }
namespace UnityEngine::TextCore::Text { class TextColorGradient; }

#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDCOLORGRADIENTPRESET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15131FB0)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDCOLORGRADIENTPRESET_OFFSET UNITYSDK_OFFSET(0x151321D0)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDFONTASSETINTERNAL_OFFSET UNITYSDK_OFFSET(0x151320C0)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDFONTASSET_OFFSET UNITYSDK_OFFSET(0x15132050)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDFONTMATERIALINTERNAL_OFFSET UNITYSDK_OFFSET(0x15131A80)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDFONTMATERIAL_OFFSET UNITYSDK_OFFSET(0x15131960)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDSPRITEASSETINTERNAL_OFFSET UNITYSDK_OFFSET(0x15131DC0)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDSPRITEASSET_OFFSET UNITYSDK_OFFSET(0x15132390)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x15131A20)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETCOLORGRADIENTPRESETINTERNAL_OFFSET UNITYSDK_OFFSET(0x15131EA0)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETCOLORGRADIENTPRESET_OFFSET UNITYSDK_OFFSET(0x15131F00)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETFONTASSETINTERNAL_OFFSET UNITYSDK_OFFSET(0x15131D00)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETFONTASSET_OFFSET UNITYSDK_OFFSET(0x15131C50)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETMATERIALINTERNAL_OFFSET UNITYSDK_OFFSET(0x151322D0)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETMATERIAL_OFFSET UNITYSDK_OFFSET(0x15132300)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETSPRITEASSETINTERNAL_OFFSET UNITYSDK_OFFSET(0x15131D60)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETSPRITEASSET_OFFSET UNITYSDK_OFFSET(0x15132410)
#define UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x15131AF0)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int MaterialReferenceManager_TypeDefinitionIndex = 57796;

	class MaterialReferenceManager : public ::System::Object
	{
	public:
		static ::UnityEngine::TextCore::Text::MaterialReferenceManager** StaticGet_s_Instance()
		{
			return (::UnityEngine::TextCore::Text::MaterialReferenceManager**)Il2CppClass::FromTypeDefinitionIndex(MaterialReferenceManager_TypeDefinitionIndex)->GetStaticField(0x2A8E8, 2);
		}
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>* m_FontMaterialReferenceLookup; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::TextCore::Text::FontAsset*>* m_FontAssetReferenceLookup; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::TextCore::Text::SpriteAsset*>* m_SpriteAssetReferenceLookup; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::TextCore::Text::TextColorGradient*>* m_ColorGradientReferenceLookup; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void AddFontMaterial(::System::Int32 FF54D804B60E0384, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDFONTMATERIAL_OFFSET))(FF54D804B60E0384, B81365029BF3C26C);
		}

		static ::UnityEngine::TextCore::Text::MaterialReferenceManager* get_instance()
		{
			return ((::UnityEngine::TextCore::Text::MaterialReferenceManager*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_GET_INSTANCE_OFFSET))();
		}

		static ::System::Boolean TryGetFontAsset(::System::Int32 FF54D804B60E0384, ::UnityEngine::TextCore::Text::FontAsset*& BBDB337DA3C81BD8)
		{
			return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::TextCore::Text::FontAsset*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETFONTASSET_OFFSET))(FF54D804B60E0384, BBDB337DA3C81BD8);
		}

		::System::Boolean TryGetSpriteAssetInternal(::System::Int32 FF54D804B60E0384, ::UnityEngine::TextCore::Text::SpriteAsset*& B94942754777728C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::TextCore::Text::SpriteAsset*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETSPRITEASSETINTERNAL_OFFSET))(this, FF54D804B60E0384, B94942754777728C);
		}

		::System::Void AddSpriteAssetInternal(::System::Int32 FF54D804B60E0384, ::UnityEngine::TextCore::Text::SpriteAsset* B94942754777728C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::TextCore::Text::SpriteAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDSPRITEASSETINTERNAL_OFFSET))(this, FF54D804B60E0384, B94942754777728C);
		}

		::System::Boolean TryGetColorGradientPresetInternal(::System::Int32 FF54D804B60E0384, ::UnityEngine::TextCore::Text::TextColorGradient*& A185A6FB1F597E2A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::TextCore::Text::TextColorGradient*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETCOLORGRADIENTPRESETINTERNAL_OFFSET))(this, FF54D804B60E0384, A185A6FB1F597E2A);
		}

		::System::Void AddFontMaterialInternal(::System::Int32 FF54D804B60E0384, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDFONTMATERIALINTERNAL_OFFSET))(this, FF54D804B60E0384, B81365029BF3C26C);
		}

		static ::System::Boolean TryGetColorGradientPreset(::System::Int32 FF54D804B60E0384, ::UnityEngine::TextCore::Text::TextColorGradient*& A185A6FB1F597E2A)
		{
			return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::TextCore::Text::TextColorGradient*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETCOLORGRADIENTPRESET_OFFSET))(FF54D804B60E0384, A185A6FB1F597E2A);
		}

		::System::Void AddColorGradientPreset_Internal(::System::Int32 FF54D804B60E0384, ::UnityEngine::TextCore::Text::TextColorGradient* B94942754777728C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::TextCore::Text::TextColorGradient*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDCOLORGRADIENTPRESET_INTERNAL_OFFSET))(this, FF54D804B60E0384, B94942754777728C);
		}

		static ::System::Void AddFontAsset(::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8)
		{
			return ((::System::Void(*)(::UnityEngine::TextCore::Text::FontAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDFONTASSET_OFFSET))(BBDB337DA3C81BD8);
		}

		static ::System::Void AddColorGradientPreset(::System::Int32 FF54D804B60E0384, ::UnityEngine::TextCore::Text::TextColorGradient* B94942754777728C)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::TextCore::Text::TextColorGradient*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDCOLORGRADIENTPRESET_OFFSET))(FF54D804B60E0384, B94942754777728C);
		}

		::System::Boolean TryGetMaterialInternal(::System::Int32 FF54D804B60E0384, ::UnityEngine::Material*& B81365029BF3C26C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Material*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETMATERIALINTERNAL_OFFSET))(this, FF54D804B60E0384, B81365029BF3C26C);
		}

		::System::Boolean TryGetFontAssetInternal(::System::Int32 FF54D804B60E0384, ::UnityEngine::TextCore::Text::FontAsset*& BBDB337DA3C81BD8)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::TextCore::Text::FontAsset*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETFONTASSETINTERNAL_OFFSET))(this, FF54D804B60E0384, BBDB337DA3C81BD8);
		}

		static ::System::Boolean TryGetMaterial(::System::Int32 FF54D804B60E0384, ::UnityEngine::Material*& B81365029BF3C26C)
		{
			return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::Material*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETMATERIAL_OFFSET))(FF54D804B60E0384, B81365029BF3C26C);
		}

		static ::System::Void AddSpriteAsset(::System::Int32 FF54D804B60E0384, ::UnityEngine::TextCore::Text::SpriteAsset* B94942754777728C)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::TextCore::Text::SpriteAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDSPRITEASSET_OFFSET))(FF54D804B60E0384, B94942754777728C);
		}

		::System::Void AddFontAssetInternal(::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::FontAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_ADDFONTASSETINTERNAL_OFFSET))(this, BBDB337DA3C81BD8);
		}

		static ::System::Boolean TryGetSpriteAsset(::System::Int32 FF54D804B60E0384, ::UnityEngine::TextCore::Text::SpriteAsset*& B94942754777728C)
		{
			return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::TextCore::Text::SpriteAsset*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_MATERIALREFERENCEMANAGER_TRYGETSPRITEASSET_OFFSET))(FF54D804B60E0384, B94942754777728C);
		}
	};
}
