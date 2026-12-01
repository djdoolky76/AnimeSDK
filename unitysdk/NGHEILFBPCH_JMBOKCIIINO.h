#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNEJOBCPCBB.h"
#include "unitysdk/System/Object.h"

class EPMDBILOIEH;
class PHADCHBODGD;
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define NGHEILFBPCH_JMBOKCIIINO_HFDMHOOODLJ_OFFSET UNITYSDK_OFFSET(0x12E26710)
#define NGHEILFBPCH_JMBOKCIIINO_HNOEDBFFBNA_OFFSET UNITYSDK_OFFSET(0x12E26170)
#define NGHEILFBPCH_JMBOKCIIINO_LLDMCJJEPEH_OFFSET UNITYSDK_OFFSET(0x12E268C0)
#define NGHEILFBPCH_JMBOKCIIINO__CTOR_OFFSET UNITYSDK_OFFSET(0x12E26160)

inline static constexpr unsigned int NGHEILFBPCH_JMBOKCIIINO_TypeDefinitionIndex = 47750;

class NGHEILFBPCH_JMBOKCIIINO : public ::System::Object
{
public:
	::PHADCHBODGD* BBMFBAAKCMG; // 0x10
	::System::Action* APLKGEJPPJI; // 0x18
	::System::Action_1<::EPMDBILOIEH*>* KOEHNJGIFDN; // 0x20
	::System::Action* NBIENGJNFJJ; // 0x28
	::System::Action* EEIJJCFIIHB; // 0x30
	::BNEJOBCPCBB JFOCNGJBBPF; // 0x38
	::System::Int32 JFJODMEMJKP; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JMBOKCIIINO__CTOR_OFFSET))(this);
	}

	::System::Void HNOEDBFFBNA(::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralTipsPopWindowController*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JMBOKCIIINO_HNOEDBFFBNA_OFFSET))(this, DCFGPKLKLCF);
	}

	::System::Void HFDMHOOODLJ(::BNEJOBCPCBB IPLFPALKGGO)
	{
		return ((::System::Void(*)(::PVOID, ::BNEJOBCPCBB))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JMBOKCIIINO_HFDMHOOODLJ_OFFSET))(this, IPLFPALKGGO);
	}

	::System::Void LLDMCJJEPEH(::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF, ::System::Action* KMCCGCJNKPP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralTipsPopWindowController*, ::System::Action*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JMBOKCIIINO_LLDMCJJEPEH_OFFSET))(this, DCFGPKLKLCF, KMCCGCJNKPP);
	}
};
