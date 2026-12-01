#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKOEKCCLPBE;
class MAKPIILJADI;
namespace System { class Action; }

#define FHHEHPCKIAI_PNGKCLFHCNA_LPCPFLJIEIG_OFFSET UNITYSDK_OFFSET(0x18E8EE00)
#define FHHEHPCKIAI_PNGKCLFHCNA__CTOR_OFFSET UNITYSDK_OFFSET(0x18E8EDF0)

inline static constexpr unsigned int FHHEHPCKIAI_PNGKCLFHCNA_TypeDefinitionIndex = 95162;

class FHHEHPCKIAI_PNGKCLFHCNA : public ::System::Object
{
public:
	::MAKPIILJADI* DHCMCAGCGKI; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::DKOEKCCLPBE* NFANHILNALI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_PNGKCLFHCNA__CTOR_OFFSET))(this);
	}

	::System::Void LPCPFLJIEIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_PNGKCLFHCNA_LPCPFLJIEIG_OFFSET))(this);
	}
};
