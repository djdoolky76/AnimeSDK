#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEIOALCAOBP.h"

namespace MoleMole { class EventRange; }

#define IFACCCGKCAA__CTOR_OFFSET UNITYSDK_OFFSET(0x18A2E140)

inline static constexpr unsigned int IFACCCGKCAA_TypeDefinitionIndex = 92368;

class IFACCCGKCAA : public ::LEIOALCAOBP
{
public:
	::System::Void _ctor(::MoleMole::EventRange* KAEPCGBIOEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EventRange*))((::PBYTE)hIl2Cpp + IFACCCGKCAA__CTOR_OFFSET))(this, KAEPCGBIOEO);
	}
};
