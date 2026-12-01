#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LFPBKCEKPII_MJOKNDMLODO_IFDJDFJALIM_OFFSET UNITYSDK_OFFSET(0x15F05530)
#define LFPBKCEKPII_MJOKNDMLODO_MEJFMFGJBFD_OFFSET UNITYSDK_OFFSET(0x15F05690)
#define LFPBKCEKPII_MJOKNDMLODO__CTOR_OFFSET UNITYSDK_OFFSET(0x15F05520)

inline static constexpr unsigned int LFPBKCEKPII_MJOKNDMLODO_TypeDefinitionIndex = 66726;

class LFPBKCEKPII_MJOKNDMLODO : public ::System::Object
{
public:
	::System::Action* PMLLGEAJAKC; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_MJOKNDMLODO__CTOR_OFFSET))(this);
	}

	::System::Void IFDJDFJALIM(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_MJOKNDMLODO_IFDJDFJALIM_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void MEJFMFGJBFD(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_MJOKNDMLODO_MEJFMFGJBFD_OFFSET))(this, PHHDCIKMJBO);
	}
};
