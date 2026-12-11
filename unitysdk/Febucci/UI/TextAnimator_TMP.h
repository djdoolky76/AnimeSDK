#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Core/TAnimCore.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/TMPro/TMP_CharacterInfo.h"

namespace Febucci::TextUtils::Parsing { class TagParserBase; }
namespace System { class String; }
namespace TMPro { class TMP_InputField; }
namespace TMPro { class TMP_Text; }
namespace TMPro { class TMP_TextInfo; }

#define FEBUCCI_UI_TEXTANIMATOR_TMP_CACHECOMPONENTSONCE_OFFSET UNITYSDK_OFFSET(0xD99F2B0)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_COPYMESHFROMSOURCE_OFFSET UNITYSDK_OFFSET(0xD9A03D0)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_GETCHARACTERSCOUNT_OFFSET UNITYSDK_OFFSET(0xD99F250)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_GETEXTRAPARSERS_OFFSET UNITYSDK_OFFSET(0xD99F400)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_GETFIRSTCHARACTERINDEXINSIDEPAGE_OFFSET UNITYSDK_OFFSET(0xD99F8D0)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_GETORIGINALTEXTFROMSOURCE_OFFSET UNITYSDK_OFFSET(0xD99FDB0)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_GETRENDEREDCHARACTERSCOUNTINSIDEPAGE_OFFSET UNITYSDK_OFFSET(0xD99F140)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_GETSTRIPPEDTEXTFROMSOURCE_OFFSET UNITYSDK_OFFSET(0xD9A0AD0)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_GET_TMPROCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD99F040)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_GET_TMPROTEXT_OFFSET UNITYSDK_OFFSET(0xD99EFD0)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_HASCHANGEDRENDERINGSETTINGS_OFFSET UNITYSDK_OFFSET(0xD99FAA0)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_HASCHANGEDTEXT_OFFSET UNITYSDK_OFFSET(0xD99FC40)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_ISREADY_OFFSET UNITYSDK_OFFSET(0xD99F4D0)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD99F0B0)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_ONFORCEMESHUPDATE_OFFSET UNITYSDK_OFFSET(0xD99F5B0)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD99F270)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_PASTEMESHTOSOURCE_OFFSET UNITYSDK_OFFSET(0xD99FE40)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_SETTEXTTOSOURCE_OFFSET UNITYSDK_OFFSET(0xD99F680)
#define FEBUCCI_UI_TEXTANIMATOR_TMP_TRYGETNEXTCHARACTER_OFFSET UNITYSDK_OFFSET(0xD99F5F0)
#define FEBUCCI_UI_TEXTANIMATOR_TMP__CTOR_OFFSET UNITYSDK_OFFSET(0xD99FA90)

namespace Febucci::UI
{
	inline static constexpr unsigned int TextAnimator_TMP_TypeDefinitionIndex = 61594;

	class TextAnimator_TMP : public ::Febucci::UI::Core::TAnimCore
	{
	public:
		::TMPro::TMP_Text* tmpComponent; // 0x158
		::TMPro::TMP_TextInfo* textInfo; // 0x160
		::TMPro::TMP_InputField* attachedInputField; // 0x168
		::System::Boolean autoSize; // 0x170
		::System::Byte _padding0[0x3];
		::UnityEngine::Rect sourceRect; // 0x174
		::UnityEngine::Color sourceColor; // 0x184
		::System::Int32 tmpFirstVisibleCharacter; // 0x194
		::System::Int32 tmpMaxVisibleCharacters; // 0x198
		::System::Boolean componentsCached; // 0x19C
		::System::Boolean isUI; // 0x19D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP__CTOR_OFFSET))(this);
		}

		::TMPro::TMP_Text* get_tmproText()
		{
			return ((::TMPro::TMP_Text*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_GET_TMPROTEXT_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_ONENABLE_OFFSET))(this);
		}

		::System::Int32 GetRenderedCharactersCountInsidePage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_GETRENDEREDCHARACTERSCOUNTINSIDEPAGE_OFFSET))(this);
		}

		::System::Int32 GetCharactersCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_GETCHARACTERSCOUNT_OFFSET))(this);
		}

		::System::Void OnInitialized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_ONINITIALIZED_OFFSET))(this);
		}

		::Il2CppArray<::Febucci::TextUtils::Parsing::TagParserBase*>* GetExtraParsers()
		{
			return ((::Il2CppArray<::Febucci::TextUtils::Parsing::TagParserBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_GETEXTRAPARSERS_OFFSET))(this);
		}

		::System::Boolean IsReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_ISREADY_OFFSET))(this);
		}

		::TMPro::TMP_Text* get_TMProComponent()
		{
			return ((::TMPro::TMP_Text*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_GET_TMPROCOMPONENT_OFFSET))(this);
		}

		::System::Void OnForceMeshUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_ONFORCEMESHUPDATE_OFFSET))(this);
		}

		::System::Boolean TryGetNextCharacter(::TMPro::TMP_CharacterInfo& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::TMPro::TMP_CharacterInfo&))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_TRYGETNEXTCHARACTER_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void SetTextToSource(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_SETTEXTTOSOURCE_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Int32 GetFirstCharacterIndexInsidePage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_GETFIRSTCHARACTERINDEXINSIDEPAGE_OFFSET))(this);
		}

		::System::Boolean HasChangedRenderingSettings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_HASCHANGEDRENDERINGSETTINGS_OFFSET))(this);
		}

		::System::Boolean HasChangedText(::System::String* E529EFD8C371C010)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_HASCHANGEDTEXT_OFFSET))(this, E529EFD8C371C010);
		}

		::System::String* GetOriginalTextFromSource()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_GETORIGINALTEXTFROMSOURCE_OFFSET))(this);
		}

		::System::Void PasteMeshToSource(::Il2CppArray<::Febucci::UI::Core::CharacterData>* EB91B59BB605B56A)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Febucci::UI::Core::CharacterData>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_PASTEMESHTOSOURCE_OFFSET))(this, EB91B59BB605B56A);
		}

		::System::Void CopyMeshFromSource(::Il2CppArray<::Febucci::UI::Core::CharacterData>*& EB91B59BB605B56A)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Febucci::UI::Core::CharacterData>*&))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_COPYMESHFROMSOURCE_OFFSET))(this, EB91B59BB605B56A);
		}

		::System::String* GetStrippedTextFromSource()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_GETSTRIPPEDTEXTFROMSOURCE_OFFSET))(this);
		}

		::System::Void CacheComponentsOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATOR_TMP_CACHECOMPONENTSONCE_OFFSET))(this);
		}
	};
}
