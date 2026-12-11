#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/AppearanceScriptableBase.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_RANDOMDIRECTIONAPPEARANCE_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD993A00)
#define FEBUCCI_UI_EFFECTS_RANDOMDIRECTIONAPPEARANCE_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xD993CC0)
#define FEBUCCI_UI_EFFECTS_RANDOMDIRECTIONAPPEARANCE_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD9939E0)
#define FEBUCCI_UI_EFFECTS_RANDOMDIRECTIONAPPEARANCE_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD993B70)
#define FEBUCCI_UI_EFFECTS_RANDOMDIRECTIONAPPEARANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD993B30)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int RandomDirectionAppearance_TypeDefinitionIndex = 60117;

	class RandomDirectionAppearance : public ::Febucci::UI::Effects::AppearanceScriptableBase
	{
	public:
		::System::Single baseAmount; // 0x30
		::System::Single amount; // 0x34
		::Il2CppArray<::UnityEngine::Vector3>* directions; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_RANDOMDIRECTIONAPPEARANCE__CTOR_OFFSET))(this);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_RANDOMDIRECTIONAPPEARANCE_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_RANDOMDIRECTIONAPPEARANCE_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_RANDOMDIRECTIONAPPEARANCE_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_RANDOMDIRECTIONAPPEARANCE_ONINITIALIZE_OFFSET))(this);
		}
	};
}
