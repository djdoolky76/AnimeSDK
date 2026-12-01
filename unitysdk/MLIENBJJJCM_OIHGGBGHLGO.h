#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/AttackType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MLIENBJJJCM_OIHGGBGHLGO_AHFKAGFPPCI_OFFSET UNITYSDK_OFFSET(0x7C5A00)

inline static constexpr unsigned int MLIENBJJJCM_OIHGGBGHLGO_TypeDefinitionIndex = 61127;

struct alignas(8) MLIENBJJJCM_OIHGGBGHLGO
{
	::MoleMole::AttackType JHBPKAAIJKB; // 0x10
	::MoleMole::AttackType HHLDFEMBOEE; // 0x14
	::System::Boolean LFAJPLHPPIH; // 0x18
	::System::Boolean PJJCCDBDEAO; // 0x19
	::System::Byte _padding0[0x2];
	::System::Int32 GIAHNIABBAN; // 0x1C
	::System::Boolean CMOMMGJKPKB; // 0x20
	::System::Byte _padding1[0x7];
	::Il2CppArray<::System::String*>* OBHGCMEFMEI; // 0x28
	::System::Boolean ODPJPCFOPEF; // 0x30

	::System::Boolean AHFKAGFPPCI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIENBJJJCM_OIHGGBGHLGO_AHFKAGFPPCI_OFFSET))(this);
	}
};
