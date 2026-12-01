#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::EffectSimulate { class FloatCurve; }
namespace System { class String; }

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESUIMatFloatAnimation_EPDNFDEMNCL_TypeDefinitionIndex = 54520;

	struct alignas(8) ESUIMatFloatAnimation_EPDNFDEMNCL
	{
		::System::String* DLJMODDIHLD; // 0x10
		::MoleMole::EffectSimulate::FloatCurve* FDNFBJFBAMJ; // 0x18
		::System::Single LNACKEELBPK; // 0x20
		::System::Single BNAKFKHPKDO; // 0x24
	};
}
