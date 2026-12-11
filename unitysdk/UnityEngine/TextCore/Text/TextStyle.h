#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTSTYLE_GET_HASHCODE_OFFSET UNITYSDK_OFFSET(0x150E7450)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTSTYLE_GET_STYLECLOSINGTAGARRAY_OFFSET UNITYSDK_OFFSET(0x150E9970)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTSTYLE_GET_STYLEOPENINGTAGARRAY_OFFSET UNITYSDK_OFFSET(0x150E7460)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTSTYLE_REFRESHSTYLE_OFFSET UNITYSDK_OFFSET(0x150F10B0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTSTYLE__CTOR_OFFSET UNITYSDK_OFFSET(0x150F1320)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextStyle_TypeDefinitionIndex = 57786;

	class TextStyle : public ::System::Object
	{
	public:
		::System::String* m_Name; // 0x10
		::System::Int32 m_HashCode; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* m_OpeningDefinition; // 0x20
		::System::String* m_ClosingDefinition; // 0x28
		::Il2CppArray<::System::UInt32>* m_OpeningTagArray; // 0x30
		::Il2CppArray<::System::UInt32>* m_ClosingTagArray; // 0x38
		::Il2CppArray<::System::UInt32>* m_OpeningTagUnicodeArray; // 0x40
		::Il2CppArray<::System::UInt32>* m_ClosingTagUnicodeArray; // 0x48

		::System::Void _ctor(::System::String* B3C205996A248930, ::System::String* AD04FE818AAC5565, ::System::String* A803E471D5CA85BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTSTYLE__CTOR_OFFSET))(this, B3C205996A248930, AD04FE818AAC5565, A803E471D5CA85BE);
		}

		::Il2CppArray<::System::UInt32>* get_styleOpeningTagArray()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTSTYLE_GET_STYLEOPENINGTAGARRAY_OFFSET))(this);
		}

		::System::Int32 get_hashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTSTYLE_GET_HASHCODE_OFFSET))(this);
		}

		::Il2CppArray<::System::UInt32>* get_styleClosingTagArray()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTSTYLE_GET_STYLECLOSINGTAGARRAY_OFFSET))(this);
		}

		::System::Void RefreshStyle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTSTYLE_REFRESHSTYLE_OFFSET))(this);
		}
	};
}
