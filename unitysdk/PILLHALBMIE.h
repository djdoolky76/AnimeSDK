#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Text; }

#define PILLHALBMIE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x88FED0)
#define PILLHALBMIE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x88FF10)
#define PILLHALBMIE__CTOR_3_OFFSET UNITYSDK_OFFSET(0x88FF40)
#define PILLHALBMIE__CTOR_OFFSET UNITYSDK_OFFSET(0x88FEA0)

inline static constexpr unsigned int PILLHALBMIE_TypeDefinitionIndex = 85274;

struct alignas(8) PILLHALBMIE
{
	::UnityEngine::UI::Text* EGFCOHNOFNP; // 0x10
	::System::String* ENHAGBINNFN; // 0x18
	::UnityEngine::Material* MENLLFAOPGM; // 0x20
	::UnityEngine::Color PCFCNBPBBFN; // 0x28
	::System::Byte LNAGAHGMCNI; // 0x38

	::System::Void _ctor(::UnityEngine::UI::Text* KDGLIEKCDJB, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Text*, ::System::String*))((::PBYTE)hIl2Cpp + PILLHALBMIE__CTOR_OFFSET))(this, KDGLIEKCDJB, HNKPIJBBEMN);
	}

	::System::Void _ctor_1(::UnityEngine::UI::Text* KDGLIEKCDJB, ::UnityEngine::Material* DIBNAONEAPG, ::UnityEngine::Color FMPOIEBNLFK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Text*, ::UnityEngine::Material*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + PILLHALBMIE__CTOR_1_OFFSET))(this, KDGLIEKCDJB, DIBNAONEAPG, FMPOIEBNLFK);
	}

	::System::Void _ctor_2(::UnityEngine::UI::Text* KDGLIEKCDJB, ::System::String* HNKPIJBBEMN, ::UnityEngine::Material* DIBNAONEAPG, ::UnityEngine::Color FMPOIEBNLFK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Text*, ::System::String*, ::UnityEngine::Material*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + PILLHALBMIE__CTOR_2_OFFSET))(this, KDGLIEKCDJB, HNKPIJBBEMN, DIBNAONEAPG, FMPOIEBNLFK);
	}

	::System::Void _ctor_3(::UnityEngine::UI::Text* KDGLIEKCDJB, ::System::String* HNKPIJBBEMN, ::UnityEngine::Material* DIBNAONEAPG, ::UnityEngine::Color FMPOIEBNLFK, ::System::Byte BDJFMHHPMKH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Text*, ::System::String*, ::UnityEngine::Material*, ::UnityEngine::Color, ::System::Byte))((::PBYTE)hIl2Cpp + PILLHALBMIE__CTOR_3_OFFSET))(this, KDGLIEKCDJB, HNKPIJBBEMN, DIBNAONEAPG, FMPOIEBNLFK, BDJFMHHPMKH);
	}
};
