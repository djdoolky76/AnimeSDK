#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/BehaviorScriptableBase.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }
namespace UnityEngine { class AnimationCurve; }

#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD1ECAB0)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_CALCULATEWEIGHT_OFFSET UNITYSDK_OFFSET(0xD1EC300)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_CANAPPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD1EC6D0)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_GETMAXDURATION_OFFSET UNITYSDK_OFFSET(0xD1EC570)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_ONSETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD1EC620)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD1EC480)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD1EC7C0)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD1EC280)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE___IFIXBASEPROXY_CANAPPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD1EC560)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE___IFIXBASEPROXY_GETMAXDURATION_OFFSET UNITYSDK_OFFSET(0xD1EC7B0)
#define FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE___IFIXBASEPROXY_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD1EC270)

namespace Febucci::UI::Effects::Timed
{
	inline static constexpr unsigned int TimedBehaviorBase_TypeDefinitionIndex = 17607;

	class TimedBehaviorBase : public ::Febucci::UI::Effects::BehaviorScriptableBase
	{
	public:
		::System::Single baseDuration; // 0x28
		::System::Single baseFadeInTime; // 0x2C
		::System::Single baseFadeOutTime; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* fadeInCurve; // 0x38
		::UnityEngine::AnimationCurve* fadeOutCurve; // 0x40
		::System::Single runtimeDuration; // 0x48
		::System::Single runtimeFadeIn; // 0x4C
		::System::Single runtimeFadeOut; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetModifier(::Febucci::UI::ModifierInfo BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE___IFIXBASEPROXY_SETMODIFIER_OFFSET))(this, BB578268137759BE);
		}

		::System::Single CalculateWeight(::System::Single E5287A500EB71D9D)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_CALCULATEWEIGHT_OFFSET))(this, E5287A500EB71D9D);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Boolean __iFixBaseProxy_CanApplyEffectTo(::Febucci::UI::Core::CharacterData BB578268137759BE, ::Febucci::UI::Core::TAnimCore* E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::Febucci::UI::Core::CharacterData, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE___IFIXBASEPROXY_CANAPPLYEFFECTTO_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Single GetMaxDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_GETMAXDURATION_OFFSET))(this);
		}

		::System::Void OnSetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_ONSETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Boolean CanApplyEffectTo(::Febucci::UI::Core::CharacterData E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Boolean(*)(::PVOID, ::Febucci::UI::Core::CharacterData, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_CANAPPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Single __iFixBaseProxy_GetMaxDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE___IFIXBASEPROXY_GETMAXDURATION_OFFSET))(this);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMED_TIMEDBEHAVIORBASE_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}
	};
}
