#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/AnimationScriptableBase.h"
#include "unitysdk/Febucci/UI/Effects/TimeMode.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }
namespace Febucci::UI::Effects { class AnimationData; }
namespace Febucci::UI::Effects { class EmissionCurve; }

#define FEBUCCI_UI_EFFECTS_UNIFORMCURVEANIMATION_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD996DB0)
#define FEBUCCI_UI_EFFECTS_UNIFORMCURVEANIMATION_CANAPPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD996DA0)
#define FEBUCCI_UI_EFFECTS_UNIFORMCURVEANIMATION_GETMAXDURATION_OFFSET UNITYSDK_OFFSET(0xD996D60)
#define FEBUCCI_UI_EFFECTS_UNIFORMCURVEANIMATION_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD9975C0)
#define FEBUCCI_UI_EFFECTS_UNIFORMCURVEANIMATION_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD997480)
#define FEBUCCI_UI_EFFECTS_UNIFORMCURVEANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD9975D0)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int UniformCurveAnimation_TypeDefinitionIndex = 60143;

	class UniformCurveAnimation : public ::Febucci::UI::Effects::AnimationScriptableBase
	{
	public:
		::Febucci::UI::Effects::TimeMode timeMode; // 0x28
		::System::Byte _padding0[0x4];
		::Febucci::UI::Effects::EmissionCurve* emissionCurve; // 0x40
		::Febucci::UI::Effects::AnimationData* animationData; // 0x48
		::System::Single weightMult; // 0x50
		::System::Single timeSpeed; // 0x54
		::System::Boolean hasTransformEffects; // 0x58
		::System::Byte _padding1[0x3];
		::System::Single timePassed; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_UNIFORMCURVEANIMATION__CTOR_OFFSET))(this);
		}

		::System::Single GetMaxDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_UNIFORMCURVEANIMATION_GETMAXDURATION_OFFSET))(this);
		}

		::System::Boolean CanApplyEffectTo(::Febucci::UI::Core::CharacterData E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Boolean(*)(::PVOID, ::Febucci::UI::Core::CharacterData, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_UNIFORMCURVEANIMATION_CANAPPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_UNIFORMCURVEANIMATION_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_UNIFORMCURVEANIMATION_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_UNIFORMCURVEANIMATION_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}
	};
}
