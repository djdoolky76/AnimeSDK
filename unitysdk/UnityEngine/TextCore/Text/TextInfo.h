#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextCore/Text/LineInfo.h"
#include "unitysdk/UnityEngine/TextCore/Text/LinkInfo.h"
#include "unitysdk/UnityEngine/TextCore/Text/MeshInfo.h"
#include "unitysdk/UnityEngine/TextCore/Text/PageInfo.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextElementInfo.h"
#include "unitysdk/UnityEngine/TextCore/Text/WordInfo.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define UNITYENGINE_TEXTCORE_TEXT_TEXTINFO_CLEARLINEINFO_OFFSET UNITYSDK_OFFSET(0x150F17A0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTINFO_CLEARMESHINFO_OFFSET UNITYSDK_OFFSET(0x150F1640)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTINFO_CLEARPAGEINFO_OFFSET UNITYSDK_OFFSET(0x150F1AF0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x150F1730)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x150F1610)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x150F1550)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextInfo_TypeDefinitionIndex = 57748;

	class TextInfo : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector2* StaticGet_s_InfinityVectorNegative()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(TextInfo_TypeDefinitionIndex)->GetStaticField(0xCA1C, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_s_InfinityVectorPositive()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(TextInfo_TypeDefinitionIndex)->GetStaticField(0xCA24, 1);
		}
		::System::Int32 characterCount; // 0x10
		::System::Int32 spriteCount; // 0x14
		::System::Int32 spaceCount; // 0x18
		::System::Int32 wordCount; // 0x1C
		::System::Int32 linkCount; // 0x20
		::System::Int32 lineCount; // 0x24
		::System::Int32 pageCount; // 0x28
		::System::Int32 materialCount; // 0x2C
		::Il2CppArray<::UnityEngine::TextCore::Text::TextElementInfo>* textElementInfo; // 0x30
		::Il2CppArray<::UnityEngine::TextCore::Text::WordInfo>* wordInfo; // 0x38
		::Il2CppArray<::UnityEngine::TextCore::Text::LinkInfo>* linkInfo; // 0x40
		::Il2CppArray<::UnityEngine::TextCore::Text::LineInfo>* lineInfo; // 0x48
		::Il2CppArray<::UnityEngine::TextCore::Text::PageInfo>* pageInfo; // 0x50
		::Il2CppArray<::UnityEngine::TextCore::Text::MeshInfo>* meshInfo; // 0x58
		::System::Boolean isDirty; // 0x60
		::System::Boolean hasMultipleColors; // 0x61

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTINFO__CCTOR_OFFSET))();
		}

		::System::Void ClearMeshInfo(::System::Boolean F6DB7AC27D51FE3D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTINFO_CLEARMESHINFO_OFFSET))(this, F6DB7AC27D51FE3D);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTINFO_CLEAR_OFFSET))(this);
		}

		::System::Void ClearLineInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTINFO_CLEARLINEINFO_OFFSET))(this);
		}

		::System::Void ClearPageInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTINFO_CLEARPAGEINFO_OFFSET))(this);
		}
	};
}
