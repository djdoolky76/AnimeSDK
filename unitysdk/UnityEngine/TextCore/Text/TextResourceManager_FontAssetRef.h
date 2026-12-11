#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::TextCore::Text { class FontAsset; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTRESOURCEMANAGER_FONTASSETREF__CTOR_OFFSET UNITYSDK_OFFSET(0x15106B40)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextResourceManager_FontAssetRef_TypeDefinitionIndex = 57771;

	struct alignas(8) TextResourceManager_FontAssetRef
	{
		::System::Int32 nameHashCode; // 0x10
		::System::Int32 familyNameHashCode; // 0x14
		::System::Int32 styleNameHashCode; // 0x18
		::System::Byte _padding0[0x4];
		::System::Int64 familyNameAndStyleHashCode; // 0x20
		::UnityEngine::TextCore::Text::FontAsset* fontAsset; // 0x28

		::System::Void _ctor(::System::Int32 A7F0A143BAB8E90F, ::System::Int32 E3AD1BF2D5FFA2F9, ::System::Int32 E98831F54013A0DB, ::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::Text::FontAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTRESOURCEMANAGER_FONTASSETREF__CTOR_OFFSET))(this, A7F0A143BAB8E90F, E3AD1BF2D5FFA2F9, E98831F54013A0DB, BBDB337DA3C81BD8);
		}
	};
}
