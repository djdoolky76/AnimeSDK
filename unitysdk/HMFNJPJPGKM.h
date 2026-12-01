#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOMNMIELPOI.h"
#include "unitysdk/BCBIBIHBBCP.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HMFNJPJPGKM_AKBMBPLGNPF_OFFSET UNITYSDK_OFFSET(0x16944830)
#define HMFNJPJPGKM_CACLCDECLBA_OFFSET UNITYSDK_OFFSET(0x169447F0)
#define HMFNJPJPGKM_DFMCGOALPCB_OFFSET UNITYSDK_OFFSET(0x16944810)
#define HMFNJPJPGKM_DJMAJKLKBGD_OFFSET UNITYSDK_OFFSET(0x16944800)
#define HMFNJPJPGKM_MPBCOIIHPHN_OFFSET UNITYSDK_OFFSET(0x16944820)
#define HMFNJPJPGKM__CTOR_OFFSET UNITYSDK_OFFSET(0x16944840)

inline static constexpr unsigned int HMFNJPJPGKM_TypeDefinitionIndex = 17589;

class HMFNJPJPGKM : public ::FOMNMIELPOI
{
public:
	::System::Void _ctor(::BCBIBIHBBCP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BCBIBIHBBCP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HMFNJPJPGKM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CACLCDECLBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMFNJPJPGKM_CACLCDECLBA_OFFSET))(this);
	}

	::System::String* DJMAJKLKBGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMFNJPJPGKM_DJMAJKLKBGD_OFFSET))(this);
	}

	::System::String* DFMCGOALPCB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMFNJPJPGKM_DFMCGOALPCB_OFFSET))(this);
	}

	::System::String* MPBCOIIHPHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMFNJPJPGKM_MPBCOIIHPHN_OFFSET))(this);
	}

	::System::String* AKBMBPLGNPF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMFNJPJPGKM_AKBMBPLGNPF_OFFSET))(this);
	}
};
