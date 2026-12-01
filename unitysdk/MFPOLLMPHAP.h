#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"
#include "unitysdk/PJFOALLEIAA.h"

class MFPOLLMPHAP_FGOBIFJANNM;
class NLFLCAGHPBI;
namespace MoleMole { class UIMainCityInteractButtonChildWindowController; }
namespace MoleMole { class UIMainCityRoulettWidgetControllerV2; }
namespace MoleMole { class UIMainCityRunSkillButtonChildWindowController; }
namespace MoleMole { class UIWindowController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFPOLLMPHAP_AFCICOAPAOK_OFFSET UNITYSDK_OFFSET(0x15655510)
#define MFPOLLMPHAP_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x15656240)
#define MFPOLLMPHAP_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x15655E50)
#define MFPOLLMPHAP_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x15655020)
#define MFPOLLMPHAP_EFLHMCHELDD_OFFSET UNITYSDK_OFFSET(0x15655EE0)
#define MFPOLLMPHAP_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x15654D40)
#define MFPOLLMPHAP_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x15655DE0)
#define MFPOLLMPHAP_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x15655480)
#define MFPOLLMPHAP_IKIDMHLHIBF_OFFSET UNITYSDK_OFFSET(0x156556D0)
#define MFPOLLMPHAP_ILFKEFGHFHL_OFFSET UNITYSDK_OFFSET(0x15655090)
#define MFPOLLMPHAP_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x15654D50)
#define MFPOLLMPHAP_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x15654E10)
#define MFPOLLMPHAP_LJPICEHJNCG_OFFSET UNITYSDK_OFFSET(0x156562C0)
#define MFPOLLMPHAP_LKMCEHDNNJO_OFFSET UNITYSDK_OFFSET(0x156552F0)
#define MFPOLLMPHAP_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x15655660)
#define MFPOLLMPHAP__CTOR_OFFSET UNITYSDK_OFFSET(0x15655260)

inline static constexpr unsigned int MFPOLLMPHAP_TypeDefinitionIndex = 85821;

class MFPOLLMPHAP : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIMainCityInteractButtonChildWindowController* JDDOGHFIEFN; // 0x28
	::MoleMole::UIMainCityRunSkillButtonChildWindowController* ACGMFHIIFJG; // 0x30
	::MFPOLLMPHAP_FGOBIFJANNM* LKGMICFJBBJ; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UIWindowController*>* NMBGFKHLGDC; // 0x40
	::MoleMole::UIMainCityRoulettWidgetControllerV2* DINGJANNJDN; // 0x48
	::System::Boolean GLBHFIAFAAM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPOLLMPHAP__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void LKMCEHDNNJO(::MoleMole::Battle::Entity* AHHNNIFKKGO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_LKMCEHDNNJO_OFFSET))(this, AHHNNIFKKGO);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_IHPLGNGJGIC_OFFSET))(this);
	}

	::System::Void AFCICOAPAOK(::System::Boolean DBAEJDNHODH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_AFCICOAPAOK_OFFSET))(this, DBAEJDNHODH);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void IKIDMHLHIBF(::PJFOALLEIAA EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::PJFOALLEIAA))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_IKIDMHLHIBF_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void GNOFNKNJOLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_GNOFNKNJOLE_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void EFLHMCHELDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_EFLHMCHELDD_OFFSET))(this);
	}

	::System::Void CLGJDFILACJ(::System::Boolean HFNJIODCBFM, ::System::Boolean JAKPMONBELA, ::System::Action* HNLDCINPCBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_CLGJDFILACJ_OFFSET))(this, HFNJIODCBFM, JAKPMONBELA, HNLDCINPCBM);
	}

	::System::Void ILFKEFGHFHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_ILFKEFGHFHL_OFFSET))(this);
	}

	::System::Void LJPICEHJNCG(::PJFOALLEIAA EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::PJFOALLEIAA))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_LJPICEHJNCG_OFFSET))(this, EDLHIBBHHIK);
	}
};
