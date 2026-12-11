#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/Core/TAnimCore_DefaultTagsMode.h"
#include "unitysdk/Febucci/UI/Core/TAnimCore_ShowTextMode.h"
#include "unitysdk/Febucci/UI/Core/WordInfo.h"
#include "unitysdk/Febucci/UI/AnimationLoop.h"
#include "unitysdk/Febucci/UI/TimeData.h"
#include "unitysdk/Febucci/UI/TimeScale.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/Febucci/UI/Core/TAnimCore___c__DisplayClass126_0.h"

namespace Febucci::TextUtils::Parsing { class TagParserBase; }
namespace Febucci::UI { class TextAnimatorSettings; }
namespace Febucci::UI::Actions { class ActionDatabase; }
namespace Febucci::UI::Core { class MessageEvent; }
namespace Febucci::UI::Core { class TypewriterCore; }
namespace Febucci::UI::Core::Parsing { class ActionMarker; }
namespace Febucci::UI::Core::Parsing { class AnimationRegion; }
namespace Febucci::UI::Core::Parsing { class EventMarker; }
namespace Febucci::UI::Effects { class AnimationsDatabase; }
namespace Febucci::UI::Styles { class StyleSheetScriptable; }
namespace System { class String; }

#define FEBUCCI_UI_CORE_TANIMCORE_ANIMATETEXT_OFFSET UNITYSDK_OFFSET(0xD99A9D0)
#define FEBUCCI_UI_CORE_TANIMCORE_ANIMATE_OFFSET UNITYSDK_OFFSET(0xD99A960)
#define FEBUCCI_UI_CORE_TANIMCORE_APPENDTEXT_OFFSET UNITYSDK_OFFSET(0xD99BCF0)
#define FEBUCCI_UI_CORE_TANIMCORE_AWAKE_OFFSET UNITYSDK_OFFSET(0xD99AE90)
#define FEBUCCI_UI_CORE_TANIMCORE_CONVERTTEXT_OFFSET UNITYSDK_OFFSET(0xD999360)
#define FEBUCCI_UI_CORE_TANIMCORE_ENABLEALLEFFECTS_OFFSET UNITYSDK_OFFSET(0xD99C500)
#define FEBUCCI_UI_CORE_TANIMCORE_ENABLEAPPEARANCESLOCALLY_OFFSET UNITYSDK_OFFSET(0xD99A1C0)
#define FEBUCCI_UI_CORE_TANIMCORE_ENABLEAPPEARANCES_OFFSET UNITYSDK_OFFSET(0xD99B100)
#define FEBUCCI_UI_CORE_TANIMCORE_ENABLEBEHAVIORSLOCALLY_OFFSET UNITYSDK_OFFSET(0xD99AEB0)
#define FEBUCCI_UI_CORE_TANIMCORE_ENABLEBEHAVIORS_OFFSET UNITYSDK_OFFSET(0xD99B4C0)
#define FEBUCCI_UI_CORE_TANIMCORE_FORCEDATABASEREFRESH_OFFSET UNITYSDK_OFFSET(0xD99C560)
#define FEBUCCI_UI_CORE_TANIMCORE_FORCEMESHREFRESH_OFFSET UNITYSDK_OFFSET(0xD99BC30)
#define FEBUCCI_UI_CORE_TANIMCORE_FORCEMESHUPDATE_OFFSET UNITYSDK_OFFSET(0xD99B430)
#define FEBUCCI_UI_CORE_TANIMCORE_GETEXTRAPARSERS_OFFSET UNITYSDK_OFFSET(0xD99BE60)
#define FEBUCCI_UI_CORE_TANIMCORE_GETFIRSTCHARACTERINDEXINSIDEPAGE_OFFSET UNITYSDK_OFFSET(0xD99C4A0)
#define FEBUCCI_UI_CORE_TANIMCORE_GETRENDEREDCHARACTERSCOUNTINSIDEPAGE_OFFSET UNITYSDK_OFFSET(0xD99C910)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_ACTIONS_OFFSET UNITYSDK_OFFSET(0xD99A1E0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_ALLLETTERSSHOWN_OFFSET UNITYSDK_OFFSET(0xD991400)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_ANYLETTERVISIBLE_OFFSET UNITYSDK_OFFSET(0xD9907B0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_APPEARANCES_OFFSET UNITYSDK_OFFSET(0xD99C920)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_BEHAVIORS_OFFSET UNITYSDK_OFFSET(0xD99BE50)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_CHARACTERSCOUNT_OFFSET UNITYSDK_OFFSET(0xD99B050)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_CHARACTERS_OFFSET UNITYSDK_OFFSET(0xD99C510)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_DATABASEACTIONS_OFFSET UNITYSDK_OFFSET(0xD9913C0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_DATABASEAPPEARANCES_OFFSET UNITYSDK_OFFSET(0xD99BBC0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_DATABASEBEHAVIORS_OFFSET UNITYSDK_OFFSET(0xD99B480)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_DEFAULTAPPEARANCESTAGS_OFFSET UNITYSDK_OFFSET(0xD99A950)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_DEFAULTBEHAVIORSTAGS_OFFSET UNITYSDK_OFFSET(0xD99C3A0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_DEFAULTDISAPPEARANCESTAGS_OFFSET UNITYSDK_OFFSET(0xD99C540)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_DISAPPEARANCES_OFFSET UNITYSDK_OFFSET(0xD99A6A0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_EFFECTINTENSITYMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xD99AE20)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_EFFECTSAPPEARANCESENABLED_OFFSET UNITYSDK_OFFSET(0xD99AE00)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_EFFECTSBEHAVIORSENABLED_OFFSET UNITYSDK_OFFSET(0xD99B450)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_EVENTS_OFFSET UNITYSDK_OFFSET(0xD99A6B0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_FIRSTVISIBLECHARACTER_OFFSET UNITYSDK_OFFSET(0xD99C4B0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_HASTEXT_OFFSET UNITYSDK_OFFSET(0xD99BCD0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_ISRESETTINGEFFECTSONNEWTEXT_OFFSET UNITYSDK_OFFSET(0xD99BE40)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_LATESTCHARACTERSHOWN_OFFSET UNITYSDK_OFFSET(0xD99C4C0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_MAXVISIBLECHARACTERS_OFFSET UNITYSDK_OFFSET(0xD99C550)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_ONEVENT_OFFSET UNITYSDK_OFFSET(0xD99BAD0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_STYLESHEET_OFFSET UNITYSDK_OFFSET(0xD99BF20)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_TEXTFULL_OFFSET UNITYSDK_OFFSET(0xD99B280)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_TEXTWITHOUTANYTAG_OFFSET UNITYSDK_OFFSET(0xD99AEC0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_TEXTWITHOUTTEXTANIMTAGS_OFFSET UNITYSDK_OFFSET(0xD99BBB0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xD99C930)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_TYPEWRITERDISABLEDRANGE_OFFSET UNITYSDK_OFFSET(0xD99C530)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_TYPEWRITER_OFFSET UNITYSDK_OFFSET(0xD99A760)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0xD99A1D0)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_WORDSCOUNT_OFFSET UNITYSDK_OFFSET(0xD99B470)
#define FEBUCCI_UI_CORE_TANIMCORE_GET_WORDS_OFFSET UNITYSDK_OFFSET(0xD99B660)
#define FEBUCCI_UI_CORE_TANIMCORE_ISCHARACTERAPPEARING_OFFSET UNITYSDK_OFFSET(0xD999310)
#define FEBUCCI_UI_CORE_TANIMCORE_ISTYPEWRITERENABLEDATINDEX_OFFSET UNITYSDK_OFFSET(0xD990730)
#define FEBUCCI_UI_CORE_TANIMCORE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD99C3C0)
#define FEBUCCI_UI_CORE_TANIMCORE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD99BAF0)
#define FEBUCCI_UI_CORE_TANIMCORE_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD99C940)
#define FEBUCCI_UI_CORE_TANIMCORE_PROCESSANIMATIONREGIONS_OFFSET UNITYSDK_OFFSET(0xD999070)
#define FEBUCCI_UI_CORE_TANIMCORE_RESETEFFECTSTIME_OFFSET UNITYSDK_OFFSET(0xD99B930)
#define FEBUCCI_UI_CORE_TANIMCORE_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xD99A1F0)
#define FEBUCCI_UI_CORE_TANIMCORE_SCHEDULEMESHREFRESH_OFFSET UNITYSDK_OFFSET(0xD99BC20)
#define FEBUCCI_UI_CORE_TANIMCORE_SETAPPEARANCESACTIVE_OFFSET UNITYSDK_OFFSET(0xD99A940)
#define FEBUCCI_UI_CORE_TANIMCORE_SETBEHAVIORSACTIVE_OFFSET UNITYSDK_OFFSET(0xD99C3B0)
#define FEBUCCI_UI_CORE_TANIMCORE_SETTEXT_1_OFFSET UNITYSDK_OFFSET(0xD99A930)
#define FEBUCCI_UI_CORE_TANIMCORE_SETTEXT_OFFSET UNITYSDK_OFFSET(0xD990100)
#define FEBUCCI_UI_CORE_TANIMCORE_SETTYPEWRITERTEXT_OFFSET UNITYSDK_OFFSET(0xD99A8A0)
#define FEBUCCI_UI_CORE_TANIMCORE_SETVISIBILITYCHAR_OFFSET UNITYSDK_OFFSET(0xD98FEB0)
#define FEBUCCI_UI_CORE_TANIMCORE_SETVISIBILITYENTIRETEXT_OFFSET UNITYSDK_OFFSET(0xD990000)
#define FEBUCCI_UI_CORE_TANIMCORE_SETVISIBILITYWORD_OFFSET UNITYSDK_OFFSET(0xD99BE90)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_ACTIONS_OFFSET UNITYSDK_OFFSET(0xD99BCE0)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_APPEARANCES_OFFSET UNITYSDK_OFFSET(0xD99B650)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_BEHAVIORS_OFFSET UNITYSDK_OFFSET(0xD99C520)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_DATABASEACTIONS_OFFSET UNITYSDK_OFFSET(0xD99BAC0)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_DATABASEAPPEARANCES_OFFSET UNITYSDK_OFFSET(0xD99C380)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_DATABASEBEHAVIORS_OFFSET UNITYSDK_OFFSET(0xD99B180)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_DEFAULTAPPEARANCESTAGS_OFFSET UNITYSDK_OFFSET(0xD99B060)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_DEFAULTBEHAVIORSTAGS_OFFSET UNITYSDK_OFFSET(0xD99C4E0)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_DEFAULTDISAPPEARANCESTAGS_OFFSET UNITYSDK_OFFSET(0xD99ADF0)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_DISAPPEARANCES_OFFSET UNITYSDK_OFFSET(0xD99C4F0)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_EFFECTINTENSITYMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xD99C370)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_EVENTS_OFFSET UNITYSDK_OFFSET(0xD99AEA0)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_FIRSTVISIBLECHARACTER_OFFSET UNITYSDK_OFFSET(0xD99C490)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_LATESTCHARACTERSHOWN_OFFSET UNITYSDK_OFFSET(0xD99B040)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_MAXVISIBLECHARACTERS_OFFSET UNITYSDK_OFFSET(0xD99BE20)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_STYLESHEET_OFFSET UNITYSDK_OFFSET(0xD99BC00)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_TEXTFULL_OFFSET UNITYSDK_OFFSET(0xD99A6C0)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_TEXTWITHOUTANYTAG_OFFSET UNITYSDK_OFFSET(0xD99AED0)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_TEXTWITHOUTTEXTANIMTAGS_OFFSET UNITYSDK_OFFSET(0xD99AE30)
#define FEBUCCI_UI_CORE_TANIMCORE_SET_TYPEWRITERDISABLEDRANGE_OFFSET UNITYSDK_OFFSET(0xD99AEE0)
#define FEBUCCI_UI_CORE_TANIMCORE_SHOWALLCHARACTERS_OFFSET UNITYSDK_OFFSET(0xD99C450)
#define FEBUCCI_UI_CORE_TANIMCORE_SWAPTEXT_OFFSET UNITYSDK_OFFSET(0xD99C330)
#define FEBUCCI_UI_CORE_TANIMCORE_TRIGGERREMAININGEVENTS_OFFSET UNITYSDK_OFFSET(0xD99B070)
#define FEBUCCI_UI_CORE_TANIMCORE_TRIGGERVISIBLEEVENTS_OFFSET UNITYSDK_OFFSET(0xD99BB00)
#define FEBUCCI_UI_CORE_TANIMCORE_TRYINITIALIZING_OFFSET UNITYSDK_OFFSET(0xD99A220)
#define FEBUCCI_UI_CORE_TANIMCORE_UPDATEEFFECTS_OFFSET UNITYSDK_OFFSET(0xD99BC40)
#define FEBUCCI_UI_CORE_TANIMCORE_UPDATEUNIFORMINTENSITY_OFFSET UNITYSDK_OFFSET(0xD99B9F0)
#define FEBUCCI_UI_CORE_TANIMCORE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD99B290)
#define FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__CALCULATEREGIONMAXDURATION_126_7_OFFSET UNITYSDK_OFFSET(0xD99AEF0)
#define FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__CALCULATEWORDS_126_1_OFFSET UNITYSDK_OFFSET(0xD99B670)
#define FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__HIDEALLCHARACTERSTIME_126_3_OFFSET UNITYSDK_OFFSET(0xD99C120)
#define FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__HIDECHARACTERTIME_126_2_OFFSET UNITYSDK_OFFSET(0xD99C150)
#define FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__ISCHARACTERINSIDEANYEFFECT_126_5_OFFSET UNITYSDK_OFFSET(0xD99B1A0)
#define FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__POPULATECHARACTERS_126_0_OFFSET UNITYSDK_OFFSET(0xD99BF60)
#define FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__SHOWCHARACTERTIMES_126_4_OFFSET UNITYSDK_OFFSET(0xD99B980)
#define FEBUCCI_UI_CORE_TANIMCORE__CTOR_OFFSET UNITYSDK_OFFSET(0xD99B540)
#define FEBUCCI_UI_CORE_TANIMCORE__GET_ANYLETTERVISIBLE_G__ISCHARACTERVISIBLE_30_0_OFFSET UNITYSDK_OFFSET(0xD99AE40)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int TAnimCore_TypeDefinitionIndex = 60168;

	class TAnimCore : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean initialized; // 0x20
		::System::Boolean requiresTagRefresh; // 0x21
		::System::Boolean typewriterStartsAutomatically; // 0x22
		::System::Byte _padding0[0x5];
		::Febucci::UI::Core::TypewriterCore* _typewriterCache; // 0x28
		::Febucci::UI::AnimationLoop animationLoop; // 0x30
		::Febucci::UI::TimeScale timeScale; // 0x34
		::System::String* _text; // 0x38
		::System::String* _textWithoutTextAnimTags_k__BackingField; // 0x40
		::System::String* _textWithoutAnyTag_k__BackingField; // 0x48
		::Febucci::UI::Core::CharacterData _latestCharacterShown_k__BackingField; // 0x50
		::System::Int32 charactersCount; // 0x98
		::System::Byte _padding1[0x4];
		::Il2CppArray<::Febucci::UI::Core::CharacterData>* characters; // 0xA0
		::System::Int32 wordsCount; // 0xA8
		::System::Byte _padding2[0x4];
		::Il2CppArray<::Febucci::UI::Core::WordInfo>* words; // 0xB0
		::System::Boolean useDynamicScaling; // 0xB8
		::System::Byte _padding3[0x3];
		::System::Single referenceFontSize; // 0xBC
		::System::Boolean isResettingTimeOnNewText; // 0xC0
		::System::Boolean isAnimatingBehaviors; // 0xC1
		::System::Boolean isAnimatingAppearances; // 0xC2
		::System::Boolean useDefaultDatabases; // 0xC3
		::System::Byte _padding4[0x4];
		::Febucci::UI::Effects::AnimationsDatabase* databaseBehaviors; // 0xC8
		::Febucci::UI::Effects::AnimationsDatabase* databaseAppearances; // 0xD0
		::System::Boolean useDefaultStyleSheet; // 0xD8
		::System::Byte _padding5[0x7];
		::Febucci::UI::Styles::StyleSheetScriptable* styleSheet; // 0xE0
		::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>* behaviors; // 0xE8
		::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>* appearances; // 0xF0
		::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>* disappearances; // 0xF8
		::Il2CppArray<::UnityEngine::Vector2Int>* typewriterDisabledRange; // 0x100
		::Il2CppArray<::Febucci::UI::Core::Parsing::ActionMarker*>* actions; // 0x108
		::Febucci::UI::Actions::ActionDatabase* databaseActions; // 0x110
		::Il2CppArray<::Febucci::UI::Core::Parsing::EventMarker*>* events; // 0x118
		::Il2CppArray<::System::String*>* defaultAppearancesTags; // 0x120
		::Il2CppArray<::System::String*>* defaultDisappearancesTags; // 0x128
		::Il2CppArray<::System::String*>* defaultBehaviorsTags; // 0x130
		::System::Boolean requiresMeshUpdate; // 0x138
		::System::Byte _padding6[0x3];
		::Febucci::UI::TimeData time; // 0x13C
		::Febucci::UI::Core::TAnimCore_DefaultTagsMode defaultTagsMode; // 0x144
		::Febucci::UI::TextAnimatorSettings* settings; // 0x148
		::System::Int32 _firstVisibleCharacter; // 0x150
		::System::Int32 _maxVisibleCharacters; // 0x154

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE__CTOR_OFFSET))(this);
		}

		::System::Void ProcessAnimationRegions(::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>* FBB7202DDF496357)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_PROCESSANIMATIONREGIONS_OFFSET))(this, FBB7202DDF496357);
		}

		::System::Void SetText(::System::String* A2844BA7B3ADC246, ::System::Boolean A3BF140367D89E7E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SETTEXT_OFFSET))(this, A2844BA7B3ADC246, A3BF140367D89E7E);
		}

		::System::Void EnableAppearancesLocally(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_ENABLEAPPEARANCESLOCALLY_OFFSET))(this, E195662459BB85EA);
		}

		::Febucci::UI::AnimationLoop get_updateMode()
		{
			return ((::Febucci::UI::AnimationLoop(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_UPDATEMODE_OFFSET))(this);
		}

		::Il2CppArray<::Febucci::UI::Core::Parsing::ActionMarker*>* get_Actions()
		{
			return ((::Il2CppArray<::Febucci::UI::Core::Parsing::ActionMarker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_ACTIONS_OFFSET))(this);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_RESETSTATE_OFFSET))(this);
		}

		::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>* get_Disappearances()
		{
			return ((::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_DISAPPEARANCES_OFFSET))(this);
		}

		::Il2CppArray<::Febucci::UI::Core::Parsing::EventMarker*>* get_Events()
		{
			return ((::Il2CppArray<::Febucci::UI::Core::Parsing::EventMarker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_EVENTS_OFFSET))(this);
		}

		::System::Void set_textFull(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_TEXTFULL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetAppearancesActive(::System::Boolean BA3A2D6B702C1C1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SETAPPEARANCESACTIVE_OFFSET))(this, BA3A2D6B702C1C1D);
		}

		::Il2CppArray<::System::String*>* get_DefaultAppearancesTags()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_DEFAULTAPPEARANCESTAGS_OFFSET))(this);
		}

		::System::Void Animate(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_ANIMATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void set_DefaultDisappearancesTags(::Il2CppArray<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_DEFAULTDISAPPEARANCESTAGS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean get_effectsAppearancesEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_EFFECTSAPPEARANCESENABLED_OFFSET))();
		}

		::System::Single get_effectIntensityMultiplier()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_EFFECTINTENSITYMULTIPLIER_OFFSET))(this);
		}

		::System::Boolean IsCharacterAppearing(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_ISCHARACTERAPPEARING_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Void set_textWithoutTextAnimTags(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_TEXTWITHOUTTEXTANIMTAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_anyLetterVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_ANYLETTERVISIBLE_OFFSET))(this);
		}

		::System::Boolean get_allLettersShown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_ALLLETTERSSHOWN_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_AWAKE_OFFSET))(this);
		}

		::System::Void set_Events(::Il2CppArray<::Febucci::UI::Core::Parsing::EventMarker*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Febucci::UI::Core::Parsing::EventMarker*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_EVENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EnableBehaviorsLocally(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_ENABLEBEHAVIORSLOCALLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_textWithoutAnyTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_TEXTWITHOUTANYTAG_OFFSET))(this);
		}

		::System::Void set_textWithoutAnyTag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_TEXTWITHOUTANYTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TypewriterDisabledRange(::Il2CppArray<::UnityEngine::Vector2Int>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_TYPEWRITERDISABLEDRANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single _ConvertText_g__CalculateRegionMaxDuration_126_7(::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>* ECBE07B088EA8FC7, ::Febucci::UI::Core::TAnimCore___c__DisplayClass126_0& param_1)
		{
			return ((::System::Single(*)(::PVOID, ::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>*, ::Febucci::UI::Core::TAnimCore___c__DisplayClass126_0&))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__CALCULATEREGIONMAXDURATION_126_7_OFFSET))(this, ECBE07B088EA8FC7, param_1);
		}

		::System::Void set_latestCharacterShown(::Febucci::UI::Core::CharacterData E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_LATESTCHARACTERSHOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_CharactersCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_CHARACTERSCOUNT_OFFSET))(this);
		}

		::System::Void set_DefaultAppearancesTags(::Il2CppArray<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_DEFAULTAPPEARANCESTAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void TriggerRemainingEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_TRIGGERREMAININGEVENTS_OFFSET))(this);
		}

		static ::System::Void EnableAppearances(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_ENABLEAPPEARANCES_OFFSET))(A22745965382A559);
		}

		::System::Void set_DatabaseBehaviors(::Febucci::UI::Effects::AnimationsDatabase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Effects::AnimationsDatabase*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_DATABASEBEHAVIORS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean _ConvertText_g__IsCharacterInsideAnyEffect_126_5(::System::Int32 B92A6EF0A57DC0F7, ::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>* FBB7202DDF496357)
		{
			return ((::System::Boolean(*)(::System::Int32, ::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__ISCHARACTERINSIDEANYEFFECT_126_5_OFFSET))(B92A6EF0A57DC0F7, FBB7202DDF496357);
		}

		::System::String* get_textFull()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_TEXTFULL_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_UPDATE_OFFSET))(this);
		}

		::System::Void ForceMeshUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_FORCEMESHUPDATE_OFFSET))(this);
		}

		static ::System::Boolean get_effectsBehaviorsEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_EFFECTSBEHAVIORSENABLED_OFFSET))();
		}

		::System::Int32 get_WordsCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_WORDSCOUNT_OFFSET))(this);
		}

		::System::Boolean _get_anyLetterVisible_g__IsCharacterVisible_30_0(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE__GET_ANYLETTERVISIBLE_G__ISCHARACTERVISIBLE_30_0_OFFSET))(this, A49D34EC4D431153);
		}

		::Febucci::UI::Effects::AnimationsDatabase* get_DatabaseBehaviors()
		{
			return ((::Febucci::UI::Effects::AnimationsDatabase*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_DATABASEBEHAVIORS_OFFSET))(this);
		}

		static ::System::Void EnableBehaviors(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_ENABLEBEHAVIORS_OFFSET))(A22745965382A559);
		}

		::System::Void set_Appearances(::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_APPEARANCES_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::Febucci::UI::Core::WordInfo>* get_Words()
		{
			return ((::Il2CppArray<::Febucci::UI::Core::WordInfo>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_WORDS_OFFSET))(this);
		}

		::System::Void _ConvertText_g__CalculateWords_126_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__CALCULATEWORDS_126_1_OFFSET))(this);
		}

		::System::Void ResetEffectsTime(::System::Boolean B1FF36C68F95255D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_RESETEFFECTSTIME_OFFSET))(this, B1FF36C68F95255D);
		}

		::System::Void _ConvertText_g__ShowCharacterTimes_126_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__SHOWCHARACTERTIMES_126_4_OFFSET))(this);
		}

		::System::Void UpdateUniformIntensity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_UPDATEUNIFORMINTENSITY_OFFSET))(this);
		}

		::System::Void set_DatabaseActions(::Febucci::UI::Actions::ActionDatabase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Actions::ActionDatabase*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_DATABASEACTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::Febucci::UI::Core::MessageEvent* get_onEvent()
		{
			return ((::Febucci::UI::Core::MessageEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_ONEVENT_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_ONENABLE_OFFSET))(this);
		}

		::System::Void TriggerVisibleEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_TRIGGERVISIBLEEVENTS_OFFSET))(this);
		}

		::System::String* get_textWithoutTextAnimTags()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_TEXTWITHOUTTEXTANIMTAGS_OFFSET))(this);
		}

		::Febucci::UI::Effects::AnimationsDatabase* get_DatabaseAppearances()
		{
			return ((::Febucci::UI::Effects::AnimationsDatabase*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_DATABASEAPPEARANCES_OFFSET))(this);
		}

		::System::Void set_StyleSheet(::Febucci::UI::Styles::StyleSheetScriptable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Styles::StyleSheetScriptable*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_STYLESHEET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ScheduleMeshRefresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SCHEDULEMESHREFRESH_OFFSET))(this);
		}

		::System::Void ForceMeshRefresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_FORCEMESHREFRESH_OFFSET))(this);
		}

		::System::Void UpdateEffects()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_UPDATEEFFECTS_OFFSET))(this);
		}

		::System::Void SetVisibilityEntireText(::System::Boolean B9AC478786C07E7B, ::System::Boolean B4407AE1292EEF8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SETVISIBILITYENTIRETEXT_OFFSET))(this, B9AC478786C07E7B, B4407AE1292EEF8D);
		}

		::System::Void AnimateText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_ANIMATETEXT_OFFSET))(this);
		}

		::System::Void set_Actions(::Il2CppArray<::Febucci::UI::Core::Parsing::ActionMarker*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Febucci::UI::Core::Parsing::ActionMarker*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_ACTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AppendText(::System::String* AB71FAC50A2CAB57, ::System::Boolean A3BF140367D89E7E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_APPENDTEXT_OFFSET))(this, AB71FAC50A2CAB57, A3BF140367D89E7E);
		}

		::System::Boolean get_isResettingEffectsOnNewText()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_ISRESETTINGEFFECTSONNEWTEXT_OFFSET))(this);
		}

		::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>* get_Behaviors()
		{
			return ((::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_BEHAVIORS_OFFSET))(this);
		}

		::Il2CppArray<::Febucci::TextUtils::Parsing::TagParserBase*>* GetExtraParsers()
		{
			return ((::Il2CppArray<::Febucci::TextUtils::Parsing::TagParserBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GETEXTRAPARSERS_OFFSET))(this);
		}

		::System::Void SetVisibilityWord(::System::Int32 A49D34EC4D431153, ::System::Boolean B9AC478786C07E7B, ::System::Boolean B4407AE1292EEF8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SETVISIBILITYWORD_OFFSET))(this, A49D34EC4D431153, B9AC478786C07E7B, B4407AE1292EEF8D);
		}

		::System::Void ConvertText(::System::String* EEB57719E903537C, ::Febucci::UI::Core::TAnimCore_ShowTextMode BBFC2DF846C0544D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Febucci::UI::Core::TAnimCore_ShowTextMode))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_CONVERTTEXT_OFFSET))(this, EEB57719E903537C, BBFC2DF846C0544D);
		}

		::System::Void SwapText(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SWAPTEXT_OFFSET))(this, A2844BA7B3ADC246);
		}

		::Febucci::UI::Core::TypewriterCore* get_typewriter()
		{
			return ((::Febucci::UI::Core::TypewriterCore*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_TYPEWRITER_OFFSET))(this);
		}

		::System::Void SetText_1(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SETTEXT_1_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Void SetTypewriterText(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SETTYPEWRITERTEXT_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Void set_effectIntensityMultiplier(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_EFFECTINTENSITYMULTIPLIER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ConvertText_g__HideCharacterTime_126_2(::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__HIDECHARACTERTIME_126_2_OFFSET))(this, B92A6EF0A57DC0F7);
		}

		::System::Void set_DatabaseAppearances(::Febucci::UI::Effects::AnimationsDatabase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Effects::AnimationsDatabase*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_DATABASEAPPEARANCES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_maxVisibleCharacters(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_MAXVISIBLECHARACTERS_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::String*>* get_DefaultBehaviorsTags()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_DEFAULTBEHAVIORSTAGS_OFFSET))(this);
		}

		::System::Void SetBehaviorsActive(::System::Boolean BA3A2D6B702C1C1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SETBEHAVIORSACTIVE_OFFSET))(this, BA3A2D6B702C1C1D);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_LATEUPDATE_OFFSET))(this);
		}

		::System::Void ShowAllCharacters(::System::Boolean E81BDA4576271539)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SHOWALLCHARACTERS_OFFSET))(this, E81BDA4576271539);
		}

		::System::Boolean get_hasText()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_HASTEXT_OFFSET))(this);
		}

		::Febucci::UI::Styles::StyleSheetScriptable* get_StyleSheet()
		{
			return ((::Febucci::UI::Styles::StyleSheetScriptable*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_STYLESHEET_OFFSET))(this);
		}

		::System::Void TryInitializing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_TRYINITIALIZING_OFFSET))(this);
		}

		::System::Void set_firstVisibleCharacter(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_FIRSTVISIBLECHARACTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ConvertText_g__HideAllCharactersTime_126_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__HIDEALLCHARACTERSTIME_126_3_OFFSET))(this);
		}

		::System::Boolean IsTypewriterEnabledAtIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_ISTYPEWRITERENABLEDATINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 GetFirstCharacterIndexInsidePage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GETFIRSTCHARACTERINDEXINSIDEPAGE_OFFSET))(this);
		}

		::System::Int32 get_firstVisibleCharacter()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_FIRSTVISIBLECHARACTER_OFFSET))(this);
		}

		::Febucci::UI::Core::CharacterData get_latestCharacterShown()
		{
			return ((::Febucci::UI::Core::CharacterData(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_LATESTCHARACTERSHOWN_OFFSET))(this);
		}

		::System::Void set_DefaultBehaviorsTags(::Il2CppArray<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_DEFAULTBEHAVIORSTAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetVisibilityChar(::System::Int32 A49D34EC4D431153, ::System::Boolean B9AC478786C07E7B, ::System::Boolean B4407AE1292EEF8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SETVISIBILITYCHAR_OFFSET))(this, A49D34EC4D431153, B9AC478786C07E7B, B4407AE1292EEF8D);
		}

		::System::Void set_Disappearances(::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_DISAPPEARANCES_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void EnableAllEffects(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_ENABLEALLEFFECTS_OFFSET))(A22745965382A559);
		}

		::Il2CppArray<::Febucci::UI::Core::CharacterData>* get_Characters()
		{
			return ((::Il2CppArray<::Febucci::UI::Core::CharacterData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_CHARACTERS_OFFSET))(this);
		}

		::System::Void set_Behaviors(::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_SET_BEHAVIORS_OFFSET))(this, E195662459BB85EA);
		}

		::Febucci::UI::Actions::ActionDatabase* get_DatabaseActions()
		{
			return ((::Febucci::UI::Actions::ActionDatabase*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_DATABASEACTIONS_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Vector2Int>* get_TypewriterDisabledRange()
		{
			return ((::Il2CppArray<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_TYPEWRITERDISABLEDRANGE_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_DefaultDisappearancesTags()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_DEFAULTDISAPPEARANCESTAGS_OFFSET))(this);
		}

		::System::Int32 get_maxVisibleCharacters()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_MAXVISIBLECHARACTERS_OFFSET))(this);
		}

		::System::Void ForceDatabaseRefresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_FORCEDATABASEREFRESH_OFFSET))(this);
		}

		::System::Void _ConvertText_g__PopulateCharacters_126_0(::System::Boolean F2DED3FA90A145E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE__CONVERTTEXT_G__POPULATECHARACTERS_126_0_OFFSET))(this, F2DED3FA90A145E1);
		}

		::System::Int32 GetRenderedCharactersCountInsidePage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GETRENDEREDCHARACTERSCOUNTINSIDEPAGE_OFFSET))(this);
		}

		::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>* get_Appearances()
		{
			return ((::Il2CppArray<::Febucci::UI::Core::Parsing::AnimationRegion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_APPEARANCES_OFFSET))(this);
		}

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_GET_TEXT_OFFSET))(this);
		}

		::System::Void OnInitialized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_ONINITIALIZED_OFFSET))(this);
		}
	};
}
