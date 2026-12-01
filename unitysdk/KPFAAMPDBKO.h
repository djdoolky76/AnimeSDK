#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/AbyssS2_EventType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define KPFAAMPDBKO_GJAJLMAANBG_OFFSET UNITYSDK_OFFSET(0x808280)

inline static constexpr unsigned int KPFAAMPDBKO_TypeDefinitionIndex = 43825;

struct alignas(8) KPFAAMPDBKO
{
	::MoleMole::AbyssS2_EventType EEAIDMLFMIM; // 0x10
	::System::Int32 NANCPPLPGHC; // 0x14
	::System::String* KOEOAHLAPOO; // 0x18

	::System::Boolean GJAJLMAANBG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFAAMPDBKO_GJAJLMAANBG_OFFSET))(this);
	}
};
