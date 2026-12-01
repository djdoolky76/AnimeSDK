#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class UIBaseController; }

#define IPFNCILKNCD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7AEB60)
#define IPFNCILKNCD__CTOR_OFFSET UNITYSDK_OFFSET(0x7AEAE0)

inline static constexpr unsigned int IPFNCILKNCD_TypeDefinitionIndex = 83962;

struct alignas(8) IPFNCILKNCD
{
	::MoleMole::UIBaseController* OEMMNAHGCIL; // 0x10

	::System::Void _ctor(::MoleMole::UIBaseController* OIGIELJFAAM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + IPFNCILKNCD__CTOR_OFFSET))(this, OIGIELJFAAM);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFNCILKNCD_DISPOSE_OFFSET))(this);
	}
};
