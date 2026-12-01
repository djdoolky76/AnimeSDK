#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HHLOJIBBJGE;
class HMFKLNIKKFM;
namespace MoleMole { class MainCitySidebarItemConfig; }
namespace MoleMole { class UIMainCitySidebarItemContext; }
namespace System { class String; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class PGMHFOFPNIN_1;

#define OAMFDJCHDPN_BBFEMLNNPJK_OFFSET UNITYSDK_OFFSET(0x11836110)
#define OAMFDJCHDPN_CFPINBHFHGL_OFFSET UNITYSDK_OFFSET(0x11836270)
#define OAMFDJCHDPN_CIOOHDFCJEB_OFFSET UNITYSDK_OFFSET(0x11837390)
#define OAMFDJCHDPN_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x11836300)
#define OAMFDJCHDPN_IMOLGOFNIAN_OFFSET UNITYSDK_OFFSET(0x118361F0)
#define OAMFDJCHDPN_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x11837950)
#define OAMFDJCHDPN_JFEENOFGIGN_OFFSET UNITYSDK_OFFSET(0x11837770)
#define OAMFDJCHDPN_KNPIPEJKDIH_OFFSET UNITYSDK_OFFSET(0x118371D0)
#define OAMFDJCHDPN_OGDBGMIIEFF_OFFSET UNITYSDK_OFFSET(0x11837870)
#define OAMFDJCHDPN_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x11835AE0)
#define OAMFDJCHDPN_PPNCNNFCBKJ_OFFSET UNITYSDK_OFFSET(0x118374F0)
#define OAMFDJCHDPN__CTOR_OFFSET UNITYSDK_OFFSET(0x118360C0)

inline static constexpr unsigned int OAMFDJCHDPN_TypeDefinitionIndex = 85027;

class OAMFDJCHDPN : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIMainCitySidebarItemContext*>* CKBOMHMGDEE; // 0x50
	::IPPLCLPPPNI_1<::HHLOJIBBJGE*>* JHGIBLBPCCG; // 0x58
	::MoleMole::MainCitySidebarItemConfig* IOAPJOHPHIN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFDJCHDPN__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + OAMFDJCHDPN_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean BBFEMLNNPJK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFDJCHDPN_BBFEMLNNPJK_OFFSET))(this);
	}

	::System::Void IMOLGOFNIAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFDJCHDPN_IMOLGOFNIAN_OFFSET))(this);
	}

	::System::Boolean CFPINBHFHGL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFDJCHDPN_CFPINBHFHGL_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIMainCitySidebarItemContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIMainCitySidebarItemContext*))((::PBYTE)hIl2Cpp + OAMFDJCHDPN_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean KNPIPEJKDIH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFDJCHDPN_KNPIPEJKDIH_OFFSET))(this);
	}

	::HHLOJIBBJGE* CIOOHDFCJEB()
	{
		return ((::HHLOJIBBJGE*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFDJCHDPN_CIOOHDFCJEB_OFFSET))(this);
	}

	::System::String* PPNCNNFCBKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFDJCHDPN_PPNCNNFCBKJ_OFFSET))(this);
	}

	::System::String* JFEENOFGIGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFDJCHDPN_JFEENOFGIGN_OFFSET))(this);
	}

	::System::Boolean OGDBGMIIEFF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFDJCHDPN_OGDBGMIIEFF_OFFSET))(this);
	}

	::PGMHFOFPNIN_1<::MoleMole::UIMainCitySidebarItemContext*>* JBCIPGHCLLC()
	{
		return ((::PGMHFOFPNIN_1<::MoleMole::UIMainCitySidebarItemContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMFDJCHDPN_JBCIPGHCLLC_OFFSET))(this);
	}
};
