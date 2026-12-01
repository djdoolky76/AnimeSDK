#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPMBEJMKGAH.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/NBIAMEAFFOH.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NCADIOKJGCI_BCGGJMCIDAE_OFFSET UNITYSDK_OFFSET(0x1EB357E0)
#define NCADIOKJGCI_ILNLAEHIFPN_OFFSET UNITYSDK_OFFSET(0x1EB357F0)
#define NCADIOKJGCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB357C0)

inline static constexpr unsigned int NCADIOKJGCI_TypeDefinitionIndex = 17907;

class NCADIOKJGCI : public ::HPMBEJMKGAH
{
public:
	::System::Void _ctor(::NBIAMEAFFOH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NBIAMEAFFOH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NCADIOKJGCI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::Share::EItemType BCGGJMCIDAE()
	{
		return ((::Share::EItemType(*)(::PVOID))((::PBYTE)hIl2Cpp + NCADIOKJGCI_BCGGJMCIDAE_OFFSET))(this);
	}

	::System::String* ILNLAEHIFPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCADIOKJGCI_ILNLAEHIFPN_OFFSET))(this);
	}
};
