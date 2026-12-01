#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LFPBKCEKPII_KJEDICDOFMA_GFPLOOIMOMF_OFFSET UNITYSDK_OFFSET(0x15A03A80)
#define LFPBKCEKPII_KJEDICDOFMA__CTOR_OFFSET UNITYSDK_OFFSET(0x15A03A70)

inline static constexpr unsigned int LFPBKCEKPII_KJEDICDOFMA_TypeDefinitionIndex = 66713;

class LFPBKCEKPII_KJEDICDOFMA : public ::System::Object
{
public:
	::System::Action* PMLLGEAJAKC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_KJEDICDOFMA__CTOR_OFFSET))(this);
	}

	::System::Void GFPLOOIMOMF(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_KJEDICDOFMA_GFPLOOIMOMF_OFFSET))(this, PHHDCIKMJBO);
	}
};
