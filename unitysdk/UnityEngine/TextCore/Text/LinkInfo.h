#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine::TextCore::Text { class TextInfo; }

#define UNITYENGINE_TEXTCORE_TEXT_LINKINFO_GETLINKID_OFFSET UNITYSDK_OFFSET(0x15131920)
#define UNITYENGINE_TEXTCORE_TEXT_LINKINFO_GETLINKTEXT_OFFSET UNITYSDK_OFFSET(0x15131870)
#define UNITYENGINE_TEXTCORE_TEXT_LINKINFO_SETLINKID_OFFSET UNITYSDK_OFFSET(0x151317C0)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int LinkInfo_TypeDefinitionIndex = 57795;

	struct alignas(8) LinkInfo
	{
		::System::Int32 hashCode; // 0x10
		::System::Int32 linkIdFirstCharacterIndex; // 0x14
		::System::Int32 linkIdLength; // 0x18
		::System::Int32 linkTextfirstCharacterIndex; // 0x1C
		::System::Int32 linkTextLength; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Char>* linkId; // 0x28
		::System::String* m_LinkIdString; // 0x30
		::System::String* m_LinkTextString; // 0x38

		::System::Void SetLinkId(::Il2CppArray<::System::Char>* A2844BA7B3ADC246, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_LINKINFO_SETLINKID_OFFSET))(this, A2844BA7B3ADC246, B767C25FFE5994C1, A766843D968F3F74);
		}

		::System::String* GetLinkText(::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_LINKINFO_GETLINKTEXT_OFFSET))(this, A4DF0356917B4031);
		}

		::System::String* GetLinkId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_LINKINFO_GETLINKID_OFFSET))(this);
		}
	};
}
