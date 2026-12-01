#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayStoryNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define PEFLIDKDNND_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x14A80450)
#define PEFLIDKDNND_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x14A80140)
#define PEFLIDKDNND_EGCPIBDICED_OFFSET UNITYSDK_OFFSET(0x14A803A0)
#define PEFLIDKDNND_ENNJDFONLOH_OFFSET UNITYSDK_OFFSET(0x14A801F0)
#define PEFLIDKDNND_FGBHLDMJLCB_OFFSET UNITYSDK_OFFSET(0x14A7FCE0)
#define PEFLIDKDNND_FMNKFIAJGNN_OFFSET UNITYSDK_OFFSET(0x14A7FDF0)
#define PEFLIDKDNND_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x14A7FB60)
#define PEFLIDKDNND_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x14A80280)
#define PEFLIDKDNND_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x14A7FFA0)
#define PEFLIDKDNND_KIOOIALLGPC_OFFSET UNITYSDK_OFFSET(0x14A804E0)
#define PEFLIDKDNND_LJCMNCLDIBP_OFFSET UNITYSDK_OFFSET(0x14A7FF30)
#define PEFLIDKDNND_PEHHMBKLOJF_OFFSET UNITYSDK_OFFSET(0x14A80310)
#define PEFLIDKDNND__CTOR_OFFSET UNITYSDK_OFFSET(0x14A7FAE0)

inline static constexpr unsigned int PEFLIDKDNND_TypeDefinitionIndex = 69048;

class PEFLIDKDNND : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatPlayStoryNode* HBJOMBHDEDL; // 0x40
	::System::Boolean LIOJKNOAMNK; // 0x48
	::System::Byte _padding0[0x3];
	::System::Single NAHMIHGLHDL; // 0x4C

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + PEFLIDKDNND__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + PEFLIDKDNND_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void FMNKFIAJGNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFLIDKDNND_FMNKFIAJGNN_OFFSET))(this);
	}

	::System::Boolean LJCMNCLDIBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFLIDKDNND_LJCMNCLDIBP_OFFSET))(this);
	}

	::System::Void KFMAEAKCCMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFLIDKDNND_KFMAEAKCCMM_OFFSET))(this);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFLIDKDNND_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Boolean ENNJDFONLOH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFLIDKDNND_ENNJDFONLOH_OFFSET))(this);
	}

	::System::Void FGBHLDMJLCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFLIDKDNND_FGBHLDMJLCB_OFFSET))(this);
	}

	::System::Void IKJKOKLHINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFLIDKDNND_IKJKOKLHINL_OFFSET))(this);
	}

	::System::Void PEHHMBKLOJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFLIDKDNND_PEHHMBKLOJF_OFFSET))(this);
	}

	::System::Void EGCPIBDICED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFLIDKDNND_EGCPIBDICED_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + PEFLIDKDNND_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KIOOIALLGPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFLIDKDNND_KIOOIALLGPC_OFFSET))(this);
	}
};
