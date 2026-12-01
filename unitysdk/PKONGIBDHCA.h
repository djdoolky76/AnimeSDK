#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEANCICIOLK.h"
#include "unitysdk/IEBENMCNKDG.h"

class HDKOHFBNGNP;
class OJJFGKGCGAO;
namespace MoleMole { class UIMonsterFantasyQteEffWidgetController; }
namespace MoleMole { class UIMonsterFantasyQteInfoWidgetController; }
namespace MoleMole { class UIMonsterFantasyQteMissWidgetController; }
namespace MoleMole { class UIRealtimeQTEGeneralButtonChildWindowController; }
namespace MoleMole::Config { class RealtimeQTEStyleEntryBase; }
namespace System { class Action; }

#define PKONGIBDHCA_BEAPIIEHEIC_OFFSET UNITYSDK_OFFSET(0x1878C6A0)
#define PKONGIBDHCA_EIMLKLHIBMB_OFFSET UNITYSDK_OFFSET(0x1878C870)
#define PKONGIBDHCA_FFHEEILDMMP_OFFSET UNITYSDK_OFFSET(0x1878C9E0)
#define PKONGIBDHCA_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x1878C820)
#define PKONGIBDHCA_KGNDGBOEGAP_OFFSET UNITYSDK_OFFSET(0x1878C580)
#define PKONGIBDHCA_LBIBEIACDLP_OFFSET UNITYSDK_OFFSET(0x1878C170)
#define PKONGIBDHCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1878C160)

inline static constexpr unsigned int PKONGIBDHCA_TypeDefinitionIndex = 57781;

class PKONGIBDHCA : public ::IEBENMCNKDG
{
public:
	::MoleMole::Config::RealtimeQTEStyleEntryBase* LJCBHDIOOEK; // 0x10
	::MoleMole::UIMonsterFantasyQteInfoWidgetController* BEGLOHIPBMI; // 0x18
	::MoleMole::UIMonsterFantasyQteMissWidgetController* HNJBANAOOBA; // 0x20
	::HDKOHFBNGNP* OBOGHMBIHPH; // 0x28
	::MoleMole::UIMonsterFantasyQteEffWidgetController* LCLGPJJIJCA; // 0x30
	::OJJFGKGCGAO* CCBHHFFDIIK; // 0x38
	::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController* BNKOHJEEAOD; // 0x40
	::System::Boolean JJADIGLEMEA; // 0x48
	::System::Byte _padding0[0x3];
	::System::Single JOPBHEHCEIF; // 0x4C
	::System::Single KCNMIOIDOMP; // 0x50

	::System::Void _ctor(::MoleMole::Config::RealtimeQTEStyleEntryBase* HBJOMBHDEDL, ::HDKOHFBNGNP* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::RealtimeQTEStyleEntryBase*, ::HDKOHFBNGNP*))((::PBYTE)hIl2Cpp + PKONGIBDHCA__CTOR_OFFSET))(this, HBJOMBHDEDL, KPABMAGOHMB);
	}

	::System::Void LBIBEIACDLP(::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController* KALKEPJLGIN, ::OJJFGKGCGAO* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController*, ::OJJFGKGCGAO*))((::PBYTE)hIl2Cpp + PKONGIBDHCA_LBIBEIACDLP_OFFSET))(this, KALKEPJLGIN, OFBPAKBGPOJ);
	}

	::System::Void KGNDGBOEGAP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PKONGIBDHCA_KGNDGBOEGAP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean BEAPIIEHEIC(::DEANCICIOLK OADFBHBAELK, ::System::Action* PFMDDKMKGOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::DEANCICIOLK, ::System::Action*))((::PBYTE)hIl2Cpp + PKONGIBDHCA_BEAPIIEHEIC_OFFSET))(this, OADFBHBAELK, PFMDDKMKGOI);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONGIBDHCA_FJBCGNBGHPD_OFFSET))(this);
	}

	::System::Void EIMLKLHIBMB(::System::Action* PFMDDKMKGOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PKONGIBDHCA_EIMLKLHIBMB_OFFSET))(this, PFMDDKMKGOI);
	}

	::System::Void FFHEEILDMMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONGIBDHCA_FFHEEILDMMP_OFFSET))(this);
	}
};
