#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEFIEOPMNFD_FBANMOCNIJN;
class MEFOOHMCOBI;

#define EEFIEOPMNFD_JCFKNLGDPCI_EEEEMPNEDJG_OFFSET UNITYSDK_OFFSET(0x1BABA850)
#define EEFIEOPMNFD_JCFKNLGDPCI_PCHMPFAAAFO_OFFSET UNITYSDK_OFFSET(0x1BABA860)
#define EEFIEOPMNFD_JCFKNLGDPCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABA840)

inline static constexpr unsigned int EEFIEOPMNFD_JCFKNLGDPCI_TypeDefinitionIndex = 50000;

class EEFIEOPMNFD_JCFKNLGDPCI : public ::System::Object
{
public:
	::MEFOOHMCOBI* DGHDJLBCMKB; // 0x10
	::EEFIEOPMNFD_FBANMOCNIJN* JOKIHLJDNPP; // 0x18
	::MEFOOHMCOBI* NAIOCHOIKKB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFIEOPMNFD_JCFKNLGDPCI__CTOR_OFFSET))(this);
	}

	::System::Void EEEEMPNEDJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFIEOPMNFD_JCFKNLGDPCI_EEEEMPNEDJG_OFFSET))(this);
	}

	::System::Boolean PCHMPFAAAFO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFIEOPMNFD_JCFKNLGDPCI_PCHMPFAAAFO_OFFSET))(this);
	}
};
