#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::TextCore::Text { class FontAsset; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTRESOURCEMANAGER_ADDFONTASSET_OFFSET UNITYSDK_OFFSET(0x150FE340)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTRESOURCEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15106B70)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextResourceManager_TypeDefinitionIndex = 57772;

	class TextResourceManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_s_FontAssetRemovalList()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(TextResourceManager_TypeDefinitionIndex)->GetStaticField(0x2A828, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::TextCore::Text::FontAsset*>** StaticGet_s_FontAssetFamilyNameAndStyleReferenceLookup()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::TextCore::Text::FontAsset*>**)Il2CppClass::FromTypeDefinitionIndex(TextResourceManager_TypeDefinitionIndex)->GetStaticField(0x2A830, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_s_FontAssetReferences()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TextResourceManager_TypeDefinitionIndex)->GetStaticField(0x2A838, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::TextCore::Text::FontAsset*>** StaticGet_s_FontAssetNameReferenceLookup()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::TextCore::Text::FontAsset*>**)Il2CppClass::FromTypeDefinitionIndex(TextResourceManager_TypeDefinitionIndex)->GetStaticField(0x2A840, 2);
		}
		static ::System::Int32* StaticGet_k_RegularStyleHashCode()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextResourceManager_TypeDefinitionIndex)->GetStaticField(0xCA2C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTRESOURCEMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void AddFontAsset(::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8)
		{
			return ((::System::Void(*)(::UnityEngine::TextCore::Text::FontAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTRESOURCEMANAGER_ADDFONTASSET_OFFSET))(BBDB337DA3C81BD8);
		}
	};
}
