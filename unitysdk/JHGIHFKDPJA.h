#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class CFDNPAGDIJK;
class HMFKLNIKKFM;
class LLCDNGJDBDO;
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define JHGIHFKDPJA_IEOHOHKJHAJ_OFFSET UNITYSDK_OFFSET(0x14DA5170)
#define JHGIHFKDPJA_LHDOCODOMGB_OFFSET UNITYSDK_OFFSET(0x14DA5030)
#define JHGIHFKDPJA_NOPAKDGHBAN_OFFSET UNITYSDK_OFFSET(0x14DA5250)
#define JHGIHFKDPJA_PILFHEKJKAC_OFFSET UNITYSDK_OFFSET(0x14DA51E0)
#define JHGIHFKDPJA_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14DA4720)
#define JHGIHFKDPJA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DA4FE0)

inline static constexpr unsigned int JHGIHFKDPJA_TypeDefinitionIndex = 60251;

class JHGIHFKDPJA : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::LLCDNGJDBDO*>* OKLOCAOCBJD; // 0x50
	::PGMHFOFPNIN_1<::CFDNPAGDIJK*>* PHHDCIKMJBO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGIHFKDPJA__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + JHGIHFKDPJA_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LHDOCODOMGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGIHFKDPJA_LHDOCODOMGB_OFFSET))(this);
	}

	::System::String* IEOHOHKJHAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGIHFKDPJA_IEOHOHKJHAJ_OFFSET))(this);
	}

	::System::String* PILFHEKJKAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGIHFKDPJA_PILFHEKJKAC_OFFSET))(this);
	}

	::System::String* NOPAKDGHBAN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGIHFKDPJA_NOPAKDGHBAN_OFFSET))(this);
	}
};
