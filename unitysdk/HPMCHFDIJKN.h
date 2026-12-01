#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define HPMCHFDIJKN_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x4F8980)

inline static constexpr unsigned int HPMCHFDIJKN_TypeDefinitionIndex = 70927;

struct alignas(8) HPMCHFDIJKN
{
	::MoleMole::EntityHandle AGFOIPONPCM; // 0x10
	::MoleMole::EntityHandle EGFCOHNOFNP; // 0x20
	::System::String* BJCABKGLNNP; // 0x30
	::System::String* EBJIBAPOHJH; // 0x38

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMCHFDIJKN_JGJAKAFHLCD_OFFSET))(this);
	}
};
