#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatBlackScreenNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define BKCIICDENEB_CIJPJALOHJG_OFFSET UNITYSDK_OFFSET(0x16A87EE0)
#define BKCIICDENEB_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x16A87F80)
#define BKCIICDENEB_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x16A87D00)
#define BKCIICDENEB_EGCPIBDICED_OFFSET UNITYSDK_OFFSET(0x16A87DA0)
#define BKCIICDENEB_ENNJDFONLOH_OFFSET UNITYSDK_OFFSET(0x16A87EF0)
#define BKCIICDENEB_FMNKFIAJGNN_OFFSET UNITYSDK_OFFSET(0x16A87BB0)
#define BKCIICDENEB_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x16A87910)
#define BKCIICDENEB_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x16A87E50)
#define BKCIICDENEB_KANACIPHJKL_OFFSET UNITYSDK_OFFSET(0x16A87D70)
#define BKCIICDENEB_LJCMNCLDIBP_OFFSET UNITYSDK_OFFSET(0x16A87CC0)
#define BKCIICDENEB__CTOR_OFFSET UNITYSDK_OFFSET(0x16A87890)

inline static constexpr unsigned int BKCIICDENEB_TypeDefinitionIndex = 46704;

class BKCIICDENEB : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatBlackScreenNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + BKCIICDENEB__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + BKCIICDENEB_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void FMNKFIAJGNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCIICDENEB_FMNKFIAJGNN_OFFSET))(this);
	}

	::System::Boolean LJCMNCLDIBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCIICDENEB_LJCMNCLDIBP_OFFSET))(this);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCIICDENEB_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void KANACIPHJKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCIICDENEB_KANACIPHJKL_OFFSET))(this);
	}

	::System::Void EGCPIBDICED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCIICDENEB_EGCPIBDICED_OFFSET))(this);
	}

	::System::Void IKJKOKLHINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCIICDENEB_IKJKOKLHINL_OFFSET))(this);
	}

	::System::Void CIJPJALOHJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCIICDENEB_CIJPJALOHJG_OFFSET))(this);
	}

	::System::Boolean ENNJDFONLOH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCIICDENEB_ENNJDFONLOH_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + BKCIICDENEB_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
