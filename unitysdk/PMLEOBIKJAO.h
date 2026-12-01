#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEANCICIOLK.h"
#include "unitysdk/IEBENMCNKDG.h"

class CIAOGEJBFKG;
class HDKOHFBNGNP;
class OJJFGKGCGAO;
namespace MoleMole { class UIInLevelSkillButtonZiplineChangeEffWidgetController; }
namespace MoleMole { class UIRealtimeQTEGeneralButtonChildWindowController; }
namespace MoleMole::Config { class ButtonQTEZipLineSinglePressCountDownEntryStyleEntry; }
namespace MoleMole::Config { class RealtimeQTEStyleEntryBase; }
namespace System { class Action; }

#define PMLEOBIKJAO_BEAPIIEHEIC_OFFSET UNITYSDK_OFFSET(0x1878F300)
#define PMLEOBIKJAO_EIMLKLHIBMB_OFFSET UNITYSDK_OFFSET(0x1878F540)
#define PMLEOBIKJAO_FFHEEILDMMP_OFFSET UNITYSDK_OFFSET(0x1878F6B0)
#define PMLEOBIKJAO_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x1878F4F0)
#define PMLEOBIKJAO_KGNDGBOEGAP_OFFSET UNITYSDK_OFFSET(0x1878F2A0)
#define PMLEOBIKJAO_LBIBEIACDLP_OFFSET UNITYSDK_OFFSET(0x1878F100)
#define PMLEOBIKJAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1878F080)

inline static constexpr unsigned int PMLEOBIKJAO_TypeDefinitionIndex = 45244;

class PMLEOBIKJAO : public ::IEBENMCNKDG
{
public:
	::HDKOHFBNGNP* OBOGHMBIHPH; // 0x10
	::OJJFGKGCGAO* CCBHHFFDIIK; // 0x18
	::CIAOGEJBFKG* HJNBCELLPCM; // 0x20
	::MoleMole::Config::RealtimeQTEStyleEntryBase* LJCBHDIOOEK; // 0x28
	::MoleMole::UIInLevelSkillButtonZiplineChangeEffWidgetController* LCLGPJJIJCA; // 0x30
	::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController* BNKOHJEEAOD; // 0x38

	::System::Void _ctor(::MoleMole::Config::ButtonQTEZipLineSinglePressCountDownEntryStyleEntry* HBJOMBHDEDL, ::HDKOHFBNGNP* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ButtonQTEZipLineSinglePressCountDownEntryStyleEntry*, ::HDKOHFBNGNP*))((::PBYTE)hIl2Cpp + PMLEOBIKJAO__CTOR_OFFSET))(this, HBJOMBHDEDL, KPABMAGOHMB);
	}

	::System::Void LBIBEIACDLP(::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController* KALKEPJLGIN, ::OJJFGKGCGAO* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController*, ::OJJFGKGCGAO*))((::PBYTE)hIl2Cpp + PMLEOBIKJAO_LBIBEIACDLP_OFFSET))(this, KALKEPJLGIN, OFBPAKBGPOJ);
	}

	::System::Void KGNDGBOEGAP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PMLEOBIKJAO_KGNDGBOEGAP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean BEAPIIEHEIC(::DEANCICIOLK OADFBHBAELK, ::System::Action* PFMDDKMKGOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::DEANCICIOLK, ::System::Action*))((::PBYTE)hIl2Cpp + PMLEOBIKJAO_BEAPIIEHEIC_OFFSET))(this, OADFBHBAELK, PFMDDKMKGOI);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLEOBIKJAO_FJBCGNBGHPD_OFFSET))(this);
	}

	::System::Void EIMLKLHIBMB(::System::Action* PFMDDKMKGOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PMLEOBIKJAO_EIMLKLHIBMB_OFFSET))(this, PFMDDKMKGOI);
	}

	::System::Void FFHEEILDMMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLEOBIKJAO_FFHEEILDMMP_OFFSET))(this);
	}
};
