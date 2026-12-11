#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/AppearanceScriptableBase.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_DIAGONALEXPANDAPPEARANCE_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD995CA0)
#define FEBUCCI_UI_EFFECTS_DIAGONALEXPANDAPPEARANCE_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD995EA0)
#define FEBUCCI_UI_EFFECTS_DIAGONALEXPANDAPPEARANCE_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD995B00)
#define FEBUCCI_UI_EFFECTS_DIAGONALEXPANDAPPEARANCE_UPDATEORIENTATION_OFFSET UNITYSDK_OFFSET(0xD995AE0)
#define FEBUCCI_UI_EFFECTS_DIAGONALEXPANDAPPEARANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD995AA0)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int DiagonalExpandAppearance_TypeDefinitionIndex = 60131;

	class DiagonalExpandAppearance : public ::Febucci::UI::Effects::AppearanceScriptableBase
	{
	public:
		::System::Boolean diagonalFromBttmLeft; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 targetA; // 0x34
		::System::Int32 targetB; // 0x38
		::UnityEngine::Vector3 middlePos; // 0x3C
		::System::Single pct; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_DIAGONALEXPANDAPPEARANCE__CTOR_OFFSET))(this);
		}

		::System::Void UpdateOrientation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_DIAGONALEXPANDAPPEARANCE_UPDATEORIENTATION_OFFSET))(this);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_DIAGONALEXPANDAPPEARANCE_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_DIAGONALEXPANDAPPEARANCE_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_DIAGONALEXPANDAPPEARANCE_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}
	};
}
