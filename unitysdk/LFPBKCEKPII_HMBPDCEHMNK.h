#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class PKOIFGHKNCD;
namespace System { template <typename T> class Action_1; }

#define LFPBKCEKPII_HMBPDCEHMNK_IINFBGFFFKK_OFFSET UNITYSDK_OFFSET(0x16537080)
#define LFPBKCEKPII_HMBPDCEHMNK_MGFCFIPNGLL_OFFSET UNITYSDK_OFFSET(0x16537000)
#define LFPBKCEKPII_HMBPDCEHMNK__CTOR_OFFSET UNITYSDK_OFFSET(0x16536FF0)

inline static constexpr unsigned int LFPBKCEKPII_HMBPDCEHMNK_TypeDefinitionIndex = 66731;

class LFPBKCEKPII_HMBPDCEHMNK : public ::System::Object
{
public:
	::System::Action_1<::PKOIFGHKNCD*>* PMLLGEAJAKC; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_HMBPDCEHMNK__CTOR_OFFSET))(this);
	}

	::System::Void MGFCFIPNGLL(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_HMBPDCEHMNK_MGFCFIPNGLL_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void IINFBGFFFKK(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_HMBPDCEHMNK_IINFBGFFFKK_OFFSET))(this, PHHDCIKMJBO);
	}
};
