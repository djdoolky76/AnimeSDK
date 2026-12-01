#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/System/Object.h"

class KNDMIMIEAJF;
namespace System { class Action; }
namespace System { class String; }

#define GLNCKPAOHFP_APAJNHCDALG_OFFSET UNITYSDK_OFFSET(0x1A3CCE90)
#define GLNCKPAOHFP_CEONGHICKBI_OFFSET UNITYSDK_OFFSET(0x1A3CCF30)
#define GLNCKPAOHFP_CHMBHJJLEJA_OFFSET UNITYSDK_OFFSET(0x1A3CCE10)
#define GLNCKPAOHFP_DAFLHPLNKKF_OFFSET UNITYSDK_OFFSET(0x1A3CCA80)
#define GLNCKPAOHFP_FOMHDECFLPN_OFFSET UNITYSDK_OFFSET(0x1A3CCB20)
#define GLNCKPAOHFP_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1A3CCAA0)
#define GLNCKPAOHFP_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1A3CCCA0)
#define GLNCKPAOHFP_IMEBBKPIOML_OFFSET UNITYSDK_OFFSET(0x1A3CCC10)
#define GLNCKPAOHFP_LINOPHHDCPP_OFFSET UNITYSDK_OFFSET(0x1A3CCA20)
#define GLNCKPAOHFP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1A3CCD90)
#define GLNCKPAOHFP_PHBCEFNONLG_OFFSET UNITYSDK_OFFSET(0x1A3CCF40)
#define GLNCKPAOHFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3CC930)

inline static constexpr unsigned int GLNCKPAOHFP_TypeDefinitionIndex = 49979;

class GLNCKPAOHFP : public ::System::Object
{
public:
	::KNDMIMIEAJF* BGHODDBPKCM; // 0x10
	::System::String* HPAKHKLMLKM; // 0x18
	::System::String* PKOCENOAAOC; // 0x20
	::KNDMIMIEAJF* DFOFNDADMGD; // 0x28
	::KNDMIMIEAJF* APFHEMCDPEO; // 0x30

	::System::Void _ctor(::System::String* KKGFMPNCOGE, ::System::String* NGOFOONBNKB, ::System::String* JEMHEHGNLIP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + GLNCKPAOHFP__CTOR_OFFSET))(this, KKGFMPNCOGE, NGOFOONBNKB, JEMHEHGNLIP);
	}

	::System::Void LINOPHHDCPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNCKPAOHFP_LINOPHHDCPP_OFFSET))(this);
	}

	::System::Boolean DAFLHPLNKKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNCKPAOHFP_DAFLHPLNKKF_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNCKPAOHFP_GCIKCBLGANE_OFFSET))(this);
	}

	::System::Void IMEBBKPIOML(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + GLNCKPAOHFP_IMEBBKPIOML_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + GLNCKPAOHFP_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNCKPAOHFP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void CHMBHJJLEJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNCKPAOHFP_CHMBHJJLEJA_OFFSET))(this);
	}

	::System::String* APAJNHCDALG(::System::String* GJAIDBBKNBF)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GLNCKPAOHFP_APAJNHCDALG_OFFSET))(this, GJAIDBBKNBF);
	}

	::KNDMIMIEAJF* FOMHDECFLPN()
	{
		return ((::KNDMIMIEAJF*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNCKPAOHFP_FOMHDECFLPN_OFFSET))(this);
	}

	::System::Void CEONGHICKBI(::KNDMIMIEAJF* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KNDMIMIEAJF*))((::PBYTE)hIl2Cpp + GLNCKPAOHFP_CEONGHICKBI_OFFSET))(this, HNKPIJBBEMN);
	}

	::KNDMIMIEAJF* PHBCEFNONLG()
	{
		return ((::KNDMIMIEAJF*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNCKPAOHFP_PHBCEFNONLG_OFFSET))(this);
	}
};
