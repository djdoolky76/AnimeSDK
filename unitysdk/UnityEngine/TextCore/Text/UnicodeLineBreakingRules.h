#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class TextAsset; }

#define UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_GETCHARACTERS_OFFSET UNITYSDK_OFFSET(0x151000D0)
#define UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_GET_FOLLOWINGCHARACTERSLOOKUP_OFFSET UNITYSDK_OFFSET(0x15100650)
#define UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_GET_FOLLOWINGCHARACTERS_OFFSET UNITYSDK_OFFSET(0x151001F0)
#define UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_GET_LEADINGCHARACTERSLOOKUP_OFFSET UNITYSDK_OFFSET(0x15100200)
#define UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_GET_LEADINGCHARACTERS_OFFSET UNITYSDK_OFFSET(0x151001E0)
#define UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_GET_USEMODERNHANGULLINEBREAKINGRULES_OFFSET UNITYSDK_OFFSET(0x15100630)
#define UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_LOADLINEBREAKINGRULES_1_OFFSET UNITYSDK_OFFSET(0x15100230)
#define UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_LOADLINEBREAKINGRULES_OFFSET UNITYSDK_OFFSET(0x150FFD10)
#define UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES__CTOR_OFFSET UNITYSDK_OFFSET(0x15100640)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int UnicodeLineBreakingRules_TypeDefinitionIndex = 57766;

	class UnicodeLineBreakingRules : public ::System::Object
	{
	public:
		::UnityEngine::TextAsset* m_UnicodeLineBreakingRules; // 0x10
		::UnityEngine::TextAsset* m_LeadingCharacters; // 0x18
		::UnityEngine::TextAsset* m_FollowingCharacters; // 0x20
		::System::Boolean m_UseModernHangulLineBreakingRules; // 0x28
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::HashSet_1<::System::UInt32>* m_LeadingCharactersLookup; // 0x30
		::System::Collections::Generic::HashSet_1<::System::UInt32>* m_FollowingCharactersLookup; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES__CTOR_OFFSET))(this);
		}

		::System::Void LoadLineBreakingRules()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_LOADLINEBREAKINGRULES_OFFSET))(this);
		}

		::UnityEngine::TextAsset* get_leadingCharacters()
		{
			return ((::UnityEngine::TextAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_GET_LEADINGCHARACTERS_OFFSET))(this);
		}

		::UnityEngine::TextAsset* get_followingCharacters()
		{
			return ((::UnityEngine::TextAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_GET_FOLLOWINGCHARACTERS_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_leadingCharactersLookup()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_GET_LEADINGCHARACTERSLOOKUP_OFFSET))(this);
		}

		::System::Void LoadLineBreakingRules_1(::UnityEngine::TextAsset* A2768B972183A341, ::UnityEngine::TextAsset* EEB4D44FB6422288)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextAsset*, ::UnityEngine::TextAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_LOADLINEBREAKINGRULES_1_OFFSET))(this, A2768B972183A341, EEB4D44FB6422288);
		}

		::System::Boolean get_useModernHangulLineBreakingRules()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_GET_USEMODERNHANGULLINEBREAKINGRULES_OFFSET))(this);
		}

		static ::System::Collections::Generic::HashSet_1<::System::UInt32>* GetCharacters(::UnityEngine::TextAsset* BEFB0C0C19424156)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::UnityEngine::TextAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_GETCHARACTERS_OFFSET))(BEFB0C0C19424156);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_followingCharactersLookup()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_UNICODELINEBREAKINGRULES_GET_FOLLOWINGCHARACTERSLOOKUP_OFFSET))(this);
		}
	};
}
