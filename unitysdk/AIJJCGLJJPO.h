#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class AIJJCGLJJPO_DMDDNCIPIFL;
class NLFLCAGHPBI;
namespace MoleMole { class UIMainCityMessageBtnWidgetController; }
namespace MoleMole { class UIWindowController; }
namespace System { class Action; }
namespace System { class EventArgs; }

#define AIJJCGLJJPO_CCAMMFKFLBL_OFFSET UNITYSDK_OFFSET(0x14B20430)
#define AIJJCGLJJPO_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x14B20160)
#define AIJJCGLJJPO_EKEKDDLOMMA_OFFSET UNITYSDK_OFFSET(0x14B1FF70)
#define AIJJCGLJJPO_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x14B1FB00)
#define AIJJCGLJJPO_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x14B1FE40)
#define AIJJCGLJJPO_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x14B203A0)
#define AIJJCGLJJPO_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x14B1FB10)
#define AIJJCGLJJPO_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x14B1FBD0)
#define AIJJCGLJJPO_MOONKOMACBC_OFFSET UNITYSDK_OFFSET(0x14B20350)
#define AIJJCGLJJPO_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x14B1FEF0)
#define AIJJCGLJJPO_NJOLIMOOEBG_OFFSET UNITYSDK_OFFSET(0x14B1FEA0)
#define AIJJCGLJJPO__CTOR_OFFSET UNITYSDK_OFFSET(0x14B1FE90)

inline static constexpr unsigned int AIJJCGLJJPO_TypeDefinitionIndex = 71752;

class AIJJCGLJJPO : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIMainCityMessageBtnWidgetController* PHFGJEEMHPH; // 0x28
	::AIJJCGLJJPO_DMDDNCIPIFL* LKGMICFJBBJ; // 0x30
	::System::Boolean ENEKBHAGCDG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJJCGLJJPO__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJJCGLJJPO_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + AIJJCGLJJPO_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJJCGLJJPO_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void NJOLIMOOEBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJJCGLJJPO_NJOLIMOOEBG_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJJCGLJJPO_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void EKEKDDLOMMA(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AIJJCGLJJPO_EKEKDDLOMMA_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void CLGJDFILACJ(::System::Boolean HFNJIODCBFM, ::System::Boolean JAKPMONBELA, ::System::Action* HNLDCINPCBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + AIJJCGLJJPO_CLGJDFILACJ_OFFSET))(this, HFNJIODCBFM, JAKPMONBELA, HNLDCINPCBM);
	}

	::System::Void MOONKOMACBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJJCGLJJPO_MOONKOMACBC_OFFSET))(this);
	}

	::System::Void GNOFNKNJOLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJJCGLJJPO_GNOFNKNJOLE_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJJCGLJJPO_IHPLGNGJGIC_OFFSET))(this);
	}

	::System::Void CCAMMFKFLBL(::System::Boolean OEENDHLJODF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AIJJCGLJJPO_CCAMMFKFLBL_OFFSET))(this, OEENDHLJODF);
	}
};
