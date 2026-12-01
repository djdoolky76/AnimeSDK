#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::GalGame { class MainCityChatInLevelPlayStoryNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define LJLBEIALPAF_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x126668C0)
#define LJLBEIALPAF_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x12666500)
#define LJLBEIALPAF_EGCPIBDICED_OFFSET UNITYSDK_OFFSET(0x12666B10)
#define LJLBEIALPAF_ENNJDFONLOH_OFFSET UNITYSDK_OFFSET(0x126669F0)
#define LJLBEIALPAF_FGBHLDMJLCB_OFFSET UNITYSDK_OFFSET(0x126660B0)
#define LJLBEIALPAF_FMNKFIAJGNN_OFFSET UNITYSDK_OFFSET(0x126661B0)
#define LJLBEIALPAF_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x12665F40)
#define LJLBEIALPAF_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x12666A80)
#define LJLBEIALPAF_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x12666360)
#define LJLBEIALPAF_KIOOIALLGPC_OFFSET UNITYSDK_OFFSET(0x126669E0)
#define LJLBEIALPAF_LJCMNCLDIBP_OFFSET UNITYSDK_OFFSET(0x126662F0)
#define LJLBEIALPAF_MPOPKCJFCAK_OFFSET UNITYSDK_OFFSET(0x12666670)
#define LJLBEIALPAF_PEHHMBKLOJF_OFFSET UNITYSDK_OFFSET(0x12666950)
#define LJLBEIALPAF__CTOR_OFFSET UNITYSDK_OFFSET(0x12665EC0)

inline static constexpr unsigned int LJLBEIALPAF_TypeDefinitionIndex = 46690;

class LJLBEIALPAF : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatInLevelPlayStoryNode* JHGIBLBPCCG; // 0x40
	::System::Boolean LIOJKNOAMNK; // 0x48
	::System::Byte _padding0[0x3];
	::System::Single NAHMIHGLHDL; // 0x4C

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + LJLBEIALPAF__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + LJLBEIALPAF_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void FMNKFIAJGNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLBEIALPAF_FMNKFIAJGNN_OFFSET))(this);
	}

	::System::Boolean LJCMNCLDIBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLBEIALPAF_LJCMNCLDIBP_OFFSET))(this);
	}

	::System::Void KFMAEAKCCMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLBEIALPAF_KFMAEAKCCMM_OFFSET))(this);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLBEIALPAF_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + LJLBEIALPAF_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PEHHMBKLOJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLBEIALPAF_PEHHMBKLOJF_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* MPOPKCJFCAK()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLBEIALPAF_MPOPKCJFCAK_OFFSET))(this);
	}

	::System::Void KIOOIALLGPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLBEIALPAF_KIOOIALLGPC_OFFSET))(this);
	}

	::System::Boolean ENNJDFONLOH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLBEIALPAF_ENNJDFONLOH_OFFSET))(this);
	}

	::System::Void IKJKOKLHINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLBEIALPAF_IKJKOKLHINL_OFFSET))(this);
	}

	::System::Void EGCPIBDICED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLBEIALPAF_EGCPIBDICED_OFFSET))(this);
	}

	::System::Void FGBHLDMJLCB(::System::Boolean JHLAKMAELDB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJLBEIALPAF_FGBHLDMJLCB_OFFSET))(this, JHLAKMAELDB);
	}
};
