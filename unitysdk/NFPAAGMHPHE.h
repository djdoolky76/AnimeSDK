#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class EventArgs; }

#define NFPAAGMHPHE_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x11EEA410)
#define NFPAAGMHPHE_GNNOBOOJFFB_OFFSET UNITYSDK_OFFSET(0x11EEA7B0)
#define NFPAAGMHPHE_HHAKALLFCBD_OFFSET UNITYSDK_OFFSET(0x11EEA630)
#define NFPAAGMHPHE_LENGNDHFJOC_OFFSET UNITYSDK_OFFSET(0x11EEA830)
#define NFPAAGMHPHE_MJBPBBAOOKJ_OFFSET UNITYSDK_OFFSET(0x11EEA720)
#define NFPAAGMHPHE_OCEBLDPKFKG_OFFSET UNITYSDK_OFFSET(0x11EEA390)
#define NFPAAGMHPHE_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x11EEA190)
#define NFPAAGMHPHE__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEA610)

inline static constexpr unsigned int NFPAAGMHPHE_TypeDefinitionIndex = 87453;

class NFPAAGMHPHE
{
public:
	::System::Boolean FPNPFBKGMDB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPAAGMHPHE__CTOR_OFFSET))(this);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPAAGMHPHE_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPAAGMHPHE_EBKNDCDKOGD_OFFSET))(this);
	}

	static ::System::Void OCEBLDPKFKG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFPAAGMHPHE_OCEBLDPKFKG_OFFSET))();
	}

	static ::System::Void HHAKALLFCBD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFPAAGMHPHE_HHAKALLFCBD_OFFSET))();
	}

	::System::Void MJBPBBAOOKJ(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NFPAAGMHPHE_MJBPBBAOOKJ_OFFSET))(this, JKPKOLGAMFD);
	}

	static ::System::Void GNNOBOOJFFB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFPAAGMHPHE_GNNOBOOJFFB_OFFSET))();
	}

	::System::Void LENGNDHFJOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPAAGMHPHE_LENGNDHFJOC_OFFSET))(this);
	}
};
