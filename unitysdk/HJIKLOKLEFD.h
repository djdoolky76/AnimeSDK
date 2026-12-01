#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKBNIPMMPJB.h"
#include "unitysdk/EBKBIGDLANF.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HJIKLOKLEFD_AKBMBPLGNPF_OFFSET UNITYSDK_OFFSET(0x18D3B740)
#define HJIKLOKLEFD_CACLCDECLBA_OFFSET UNITYSDK_OFFSET(0x18D3B700)
#define HJIKLOKLEFD_DFMCGOALPCB_OFFSET UNITYSDK_OFFSET(0x18D3B720)
#define HJIKLOKLEFD_DJMAJKLKBGD_OFFSET UNITYSDK_OFFSET(0x18D3B710)
#define HJIKLOKLEFD_EFPGBIONKGN_OFFSET UNITYSDK_OFFSET(0x18D3B750)
#define HJIKLOKLEFD_HHMFIOJEFAN_OFFSET UNITYSDK_OFFSET(0x18D3B760)
#define HJIKLOKLEFD_MPBCOIIHPHN_OFFSET UNITYSDK_OFFSET(0x18D3B730)
#define HJIKLOKLEFD__CTOR_OFFSET UNITYSDK_OFFSET(0x18D3B770)

inline static constexpr unsigned int HJIKLOKLEFD_TypeDefinitionIndex = 15005;

class HJIKLOKLEFD : public ::NKBNIPMMPJB
{
public:
	::System::Void _ctor(::EBKBIGDLANF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EBKBIGDLANF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HJIKLOKLEFD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CACLCDECLBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIKLOKLEFD_CACLCDECLBA_OFFSET))(this);
	}

	::System::String* DJMAJKLKBGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIKLOKLEFD_DJMAJKLKBGD_OFFSET))(this);
	}

	::System::String* DFMCGOALPCB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIKLOKLEFD_DFMCGOALPCB_OFFSET))(this);
	}

	::System::String* MPBCOIIHPHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIKLOKLEFD_MPBCOIIHPHN_OFFSET))(this);
	}

	::System::String* AKBMBPLGNPF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIKLOKLEFD_AKBMBPLGNPF_OFFSET))(this);
	}

	::System::String* EFPGBIONKGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIKLOKLEFD_EFPGBIONKGN_OFFSET))(this);
	}

	::System::String* HHMFIOJEFAN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIKLOKLEFD_HHMFIOJEFAN_OFFSET))(this);
	}
};
