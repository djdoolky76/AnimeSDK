#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJCBBEEAMPD.h"

namespace MoleMole { class TeleportPointTipContainer; }
namespace MoleMole { class UIForbiddenAreaTeleportPointChildWindowController; }
namespace MoleMole { class UIInLevelGuideChildWindowController; }
namespace System { class EventArgs; }

#define JBPNPIFGHNE_AAMOPMIMOBG_OFFSET UNITYSDK_OFFSET(0x1A0807B0)
#define JBPNPIFGHNE_BCAJIOKEGHG_OFFSET UNITYSDK_OFFSET(0x1A080590)
#define JBPNPIFGHNE_BLODKIAGJGN_OFFSET UNITYSDK_OFFSET(0x1A0800F0)
#define JBPNPIFGHNE_BNEHGAHDHDP_OFFSET UNITYSDK_OFFSET(0x1A080950)
#define JBPNPIFGHNE_CANLNGOMPFB_OFFSET UNITYSDK_OFFSET(0x1A07F4C0)
#define JBPNPIFGHNE_CJFGFALFLFA_OFFSET UNITYSDK_OFFSET(0x1A0802C0)
#define JBPNPIFGHNE_ECJENANIJOC_OFFSET UNITYSDK_OFFSET(0x1A07F5C0)
#define JBPNPIFGHNE_ECJPGIMBLPH_OFFSET UNITYSDK_OFFSET(0x1A080A90)
#define JBPNPIFGHNE_FCMALEOLHLB_OFFSET UNITYSDK_OFFSET(0x1A080960)
#define JBPNPIFGHNE_FFCELDIMOBD_OFFSET UNITYSDK_OFFSET(0x1A080D70)
#define JBPNPIFGHNE_GHPNBMAKCIP_OFFSET UNITYSDK_OFFSET(0x1A080B70)
#define JBPNPIFGHNE_HBMIFGAIIIB_OFFSET UNITYSDK_OFFSET(0x1A080620)
#define JBPNPIFGHNE_HFFBNCOENEE_OFFSET UNITYSDK_OFFSET(0x1A07F520)
#define JBPNPIFGHNE_HGBLECCEEIL_OFFSET UNITYSDK_OFFSET(0x1A080C00)
#define JBPNPIFGHNE_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1A07FD80)
#define JBPNPIFGHNE_IODFDHKDKKL_OFFSET UNITYSDK_OFFSET(0x1A080830)
#define JBPNPIFGHNE_KBECHJBPCIM_OFFSET UNITYSDK_OFFSET(0x1A0808D0)
#define JBPNPIFGHNE_KDDNDPCOAOC_OFFSET UNITYSDK_OFFSET(0x1A0806F0)
#define JBPNPIFGHNE_KEAPENEDAAC_OFFSET UNITYSDK_OFFSET(0x1A080CC0)
#define JBPNPIFGHNE_LNOCBLIHPAE_OFFSET UNITYSDK_OFFSET(0x1A080060)
#define JBPNPIFGHNE_MGOKMHIOHMH_OFFSET UNITYSDK_OFFSET(0x1A0804F0)
#define JBPNPIFGHNE_MIAKDEFKODK_OFFSET UNITYSDK_OFFSET(0x1A07FF30)
#define JBPNPIFGHNE_MMGDOMMHEHD_OFFSET UNITYSDK_OFFSET(0x1A080410)
#define JBPNPIFGHNE_NMIGNIHNLHP_OFFSET UNITYSDK_OFFSET(0x1A080430)
#define JBPNPIFGHNE_OCEMIMCOCFB_OFFSET UNITYSDK_OFFSET(0x1A0809E0)
#define JBPNPIFGHNE_ODPFOBIPNIH_OFFSET UNITYSDK_OFFSET(0x1A0801A0)
#define JBPNPIFGHNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A080050)

inline static constexpr unsigned int JBPNPIFGHNE_TypeDefinitionIndex = 81497;

class JBPNPIFGHNE : public ::AJCBBEEAMPD
{
public:
	::MoleMole::TeleportPointTipContainer* ECEEHOIHILI; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPNPIFGHNE__CTOR_OFFSET))(this);
	}

	::MoleMole::UIInLevelGuideChildWindowController* CANLNGOMPFB()
	{
		return ((::MoleMole::UIInLevelGuideChildWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_CANLNGOMPFB_OFFSET))(this);
	}

	::System::Void HFFBNCOENEE(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_HFFBNCOENEE_OFFSET))(this, HFNJIODCBFM);
	}

	::System::Void ECJENANIJOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_ECJENANIJOC_OFFSET))(this);
	}

	::System::Void ILENMDENOMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_ILENMDENOMI_OFFSET))(this);
	}

	::System::Void MIAKDEFKODK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_MIAKDEFKODK_OFFSET))(this);
	}

	::System::Void LNOCBLIHPAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_LNOCBLIHPAE_OFFSET))(this);
	}

	::System::Void BLODKIAGJGN(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_BLODKIAGJGN_OFFSET))(this, JKPKOLGAMFD);
	}

	::MoleMole::UIForbiddenAreaTeleportPointChildWindowController* ODPFOBIPNIH()
	{
		return ((::MoleMole::UIForbiddenAreaTeleportPointChildWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_ODPFOBIPNIH_OFFSET))(this);
	}

	::System::Void CJFGFALFLFA(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_CJFGFALFLFA_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MMGDOMMHEHD(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_MMGDOMMHEHD_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void NMIGNIHNLHP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_NMIGNIHNLHP_OFFSET))(this, JKPKOLGAMFD);
	}

	::MoleMole::UIInLevelGuideChildWindowController* MGOKMHIOHMH()
	{
		return ((::MoleMole::UIInLevelGuideChildWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_MGOKMHIOHMH_OFFSET))(this);
	}

	::System::Void BCAJIOKEGHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_BCAJIOKEGHG_OFFSET))(this);
	}

	::System::Void HBMIFGAIIIB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_HBMIFGAIIIB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void KDDNDPCOAOC(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_KDDNDPCOAOC_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void AAMOPMIMOBG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_AAMOPMIMOBG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void IODFDHKDKKL(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_IODFDHKDKKL_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void KBECHJBPCIM(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_KBECHJBPCIM_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void BNEHGAHDHDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_BNEHGAHDHDP_OFFSET))(this);
	}

	::System::Void FCMALEOLHLB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_FCMALEOLHLB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void OCEMIMCOCFB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_OCEMIMCOCFB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void ECJPGIMBLPH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_ECJPGIMBLPH_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void GHPNBMAKCIP(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_GHPNBMAKCIP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HGBLECCEEIL(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_HGBLECCEEIL_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void KEAPENEDAAC(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_KEAPENEDAAC_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void FFCELDIMOBD(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JBPNPIFGHNE_FFCELDIMOBD_OFFSET))(this, JKPKOLGAMFD);
	}
};
