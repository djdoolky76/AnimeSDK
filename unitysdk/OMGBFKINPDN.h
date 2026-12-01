#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEANCICIOLK.h"
#include "unitysdk/IEBENMCNKDG.h"

class CIAOGEJBFKG;
class HDKOHFBNGNP;
class OJJFGKGCGAO;
namespace MoleMole { class UIRealtimeQTEGeneralButtonChildWindowController; }
namespace MoleMole::Config { class GeneralEffectSinglePressCountDownEntryStyleEntry; }
namespace System { class Action; }

#define OMGBFKINPDN_BEAPIIEHEIC_OFFSET UNITYSDK_OFFSET(0x15374E70)
#define OMGBFKINPDN_EIMLKLHIBMB_OFFSET UNITYSDK_OFFSET(0x153754C0)
#define OMGBFKINPDN_FFHEEILDMMP_OFFSET UNITYSDK_OFFSET(0x15375750)
#define OMGBFKINPDN_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x15375470)
#define OMGBFKINPDN_KGNDGBOEGAP_OFFSET UNITYSDK_OFFSET(0x15374E10)
#define OMGBFKINPDN_LBIBEIACDLP_OFFSET UNITYSDK_OFFSET(0x15374D70)
#define OMGBFKINPDN__CTOR_OFFSET UNITYSDK_OFFSET(0x15374CF0)

inline static constexpr unsigned int OMGBFKINPDN_TypeDefinitionIndex = 87358;

class OMGBFKINPDN : public ::IEBENMCNKDG
{
public:
	::CIAOGEJBFKG* OBOGHMBIHPH; // 0x10
	::OJJFGKGCGAO* CCBHHFFDIIK; // 0x18
	::MoleMole::Config::GeneralEffectSinglePressCountDownEntryStyleEntry* LJCBHDIOOEK; // 0x20
	::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController* BNKOHJEEAOD; // 0x28

	::System::Void _ctor(::MoleMole::Config::GeneralEffectSinglePressCountDownEntryStyleEntry* HBJOMBHDEDL, ::HDKOHFBNGNP* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::GeneralEffectSinglePressCountDownEntryStyleEntry*, ::HDKOHFBNGNP*))((::PBYTE)hIl2Cpp + OMGBFKINPDN__CTOR_OFFSET))(this, HBJOMBHDEDL, KPABMAGOHMB);
	}

	::System::Void LBIBEIACDLP(::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController* KALKEPJLGIN, ::OJJFGKGCGAO* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController*, ::OJJFGKGCGAO*))((::PBYTE)hIl2Cpp + OMGBFKINPDN_LBIBEIACDLP_OFFSET))(this, KALKEPJLGIN, OFBPAKBGPOJ);
	}

	::System::Void KGNDGBOEGAP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OMGBFKINPDN_KGNDGBOEGAP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean BEAPIIEHEIC(::DEANCICIOLK OADFBHBAELK, ::System::Action* PFMDDKMKGOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::DEANCICIOLK, ::System::Action*))((::PBYTE)hIl2Cpp + OMGBFKINPDN_BEAPIIEHEIC_OFFSET))(this, OADFBHBAELK, PFMDDKMKGOI);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGBFKINPDN_FJBCGNBGHPD_OFFSET))(this);
	}

	::System::Void EIMLKLHIBMB(::System::Action* PFMDDKMKGOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + OMGBFKINPDN_EIMLKLHIBMB_OFFSET))(this, PFMDDKMKGOI);
	}

	::System::Void FFHEEILDMMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGBFKINPDN_FFHEEILDMMP_OFFSET))(this);
	}
};
