#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class AppVersion; }
namespace Foundation { class VersionFileInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MMODFHPBDLC_AHEHEEPLPOG_OFFSET UNITYSDK_OFFSET(0x20168380)
#define MMODFHPBDLC_CKCGEBFGKBE_OFFSET UNITYSDK_OFFSET(0x201682D0)
#define MMODFHPBDLC_FPMCDHGCGNO_OFFSET UNITYSDK_OFFSET(0x20168040)
#define MMODFHPBDLC_HAKMJNOPNAD_OFFSET UNITYSDK_OFFSET(0x20168500)
#define MMODFHPBDLC_HFLACDOCEFJ_OFFSET UNITYSDK_OFFSET(0x20168140)
#define MMODFHPBDLC_HHEOJCDNCOB_OFFSET UNITYSDK_OFFSET(0x201682C0)
#define MMODFHPBDLC_LMBLHPLGIOO_OFFSET UNITYSDK_OFFSET(0x20168510)
#define MMODFHPBDLC_OJLFGIGPOPN_OFFSET UNITYSDK_OFFSET(0x20168430)
#define MMODFHPBDLC__CTOR_OFFSET UNITYSDK_OFFSET(0x20167FB0)

inline static constexpr unsigned int MMODFHPBDLC_TypeDefinitionIndex = 8346;

class MMODFHPBDLC : public ::System::Object
{
public:
	// static const ::System::String* JDBLOBCMODB; // 0x0
	::System::String* PONOHGDPFKF; // 0x10
	::System::Collections::Generic::List_1<::Foundation::VersionFileInfo*>* DEPLINEGGNL; // 0x18
	::System::String* JJCLKJBCDIM; // 0x20
	::System::String* MGADBEIPKII; // 0x28
	::System::String* OAANEDIBCPE; // 0x30
	::System::String* MCNLDENMDFN; // 0x38
	::Foundation::AppVersion* BODGGFOPGBP; // 0x40
	::System::String* _GGOIDDGMMCB_k__BackingField; // 0x48
	::System::String* AHGBMKCBODI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMODFHPBDLC__CTOR_OFFSET))(this);
	}

	::System::Void HHEOJCDNCOB(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MMODFHPBDLC_HHEOJCDNCOB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CKCGEBFGKBE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMODFHPBDLC_CKCGEBFGKBE_OFFSET))(this);
	}

	::System::Void FPMCDHGCGNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMODFHPBDLC_FPMCDHGCGNO_OFFSET))(this);
	}

	::System::Void HFLACDOCEFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMODFHPBDLC_HFLACDOCEFJ_OFFSET))(this);
	}

	::System::String* AHEHEEPLPOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMODFHPBDLC_AHEHEEPLPOG_OFFSET))(this);
	}

	::System::String* OJLFGIGPOPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMODFHPBDLC_OJLFGIGPOPN_OFFSET))(this);
	}

	::System::String* HAKMJNOPNAD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMODFHPBDLC_HAKMJNOPNAD_OFFSET))(this);
	}

	::System::String* LMBLHPLGIOO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMODFHPBDLC_LMBLHPLGIOO_OFFSET))(this);
	}
};
