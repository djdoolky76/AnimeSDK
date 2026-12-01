#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKOEKCCLPBE;
class MAKPIILJADI;
namespace System { class Action; }

#define FHHEHPCKIAI_CMDOBLNMNFK_DJIHLNAEDDK_OFFSET UNITYSDK_OFFSET(0x160329B0)
#define FHHEHPCKIAI_CMDOBLNMNFK_JDPBGHEMEJE_OFFSET UNITYSDK_OFFSET(0x16032B40)
#define FHHEHPCKIAI_CMDOBLNMNFK__CTOR_OFFSET UNITYSDK_OFFSET(0x160329A0)

inline static constexpr unsigned int FHHEHPCKIAI_CMDOBLNMNFK_TypeDefinitionIndex = 95158;

class FHHEHPCKIAI_CMDOBLNMNFK : public ::System::Object
{
public:
	::DKOEKCCLPBE* NFANHILNALI; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::MAKPIILJADI* DHCMCAGCGKI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_CMDOBLNMNFK__CTOR_OFFSET))(this);
	}

	::System::Void DJIHLNAEDDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_CMDOBLNMNFK_DJIHLNAEDDK_OFFSET))(this);
	}

	::System::Void JDPBGHEMEJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_CMDOBLNMNFK_JDPBGHEMEJE_OFFSET))(this);
	}
};
