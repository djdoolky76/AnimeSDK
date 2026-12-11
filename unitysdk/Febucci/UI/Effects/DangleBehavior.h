#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/BehaviorScriptableSine.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_DANGLEBEHAVIOR_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD991760)
#define FEBUCCI_UI_EFFECTS_DANGLEBEHAVIOR_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD991740)
#define FEBUCCI_UI_EFFECTS_DANGLEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD9918A0)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int DangleBehavior_TypeDefinitionIndex = 60103;

	class DangleBehavior : public ::Febucci::UI::Effects::BehaviorScriptableSine
	{
	public:
		::System::Boolean anchorBottom; // 0x40
		::System::Byte _padding0[0x3];
		::System::Single sin; // 0x44
		::System::Int32 targetIndex1; // 0x48
		::System::Int32 targetIndex2; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_DANGLEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_DANGLEBEHAVIOR_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_DANGLEBEHAVIOR_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}
	};
}
