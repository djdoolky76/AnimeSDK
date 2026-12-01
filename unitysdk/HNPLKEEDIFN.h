#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatEditorShowInterknotPostNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define HNPLKEEDIFN_AHPEMLMEJGB_OFFSET UNITYSDK_OFFSET(0xD00C5A0)
#define HNPLKEEDIFN_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0xD00CAF0)
#define HNPLKEEDIFN_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0xD00CB80)
#define HNPLKEEDIFN_EGCPIBDICED_OFFSET UNITYSDK_OFFSET(0xD00CC60)
#define HNPLKEEDIFN_FMNKFIAJGNN_OFFSET UNITYSDK_OFFSET(0xD00C9D0)
#define HNPLKEEDIFN_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0xD00C440)
#define HNPLKEEDIFN_KLOBINIKBBP_OFFSET UNITYSDK_OFFSET(0xD00CB90)
#define HNPLKEEDIFN_NMMDOFAIEPG_OFFSET UNITYSDK_OFFSET(0xD00CAE0)
#define HNPLKEEDIFN__CTOR_OFFSET UNITYSDK_OFFSET(0xD00C3C0)

inline static constexpr unsigned int HNPLKEEDIFN_TypeDefinitionIndex = 49720;

class HNPLKEEDIFN : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatEditorShowInterknotPostNode* _HBABOGKMOAB_k__BackingField; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + HNPLKEEDIFN__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + HNPLKEEDIFN_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void FMNKFIAJGNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPLKEEDIFN_FMNKFIAJGNN_OFFSET))(this);
	}

	::System::Void NMMDOFAIEPG(::MoleMole::GalGame::MainCityChatEditorShowInterknotPostNode* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatEditorShowInterknotPostNode*))((::PBYTE)hIl2Cpp + HNPLKEEDIFN_NMMDOFAIEPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + HNPLKEEDIFN_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void AHPEMLMEJGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPLKEEDIFN_AHPEMLMEJGB_OFFSET))(this);
	}

	::MoleMole::GalGame::MainCityChatEditorShowInterknotPostNode* DLBDKJIEIIM()
	{
		return ((::MoleMole::GalGame::MainCityChatEditorShowInterknotPostNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPLKEEDIFN_DLBDKJIEIIM_OFFSET))(this);
	}

	::System::Void KLOBINIKBBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPLKEEDIFN_KLOBINIKBBP_OFFSET))(this);
	}

	::System::Void EGCPIBDICED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPLKEEDIFN_EGCPIBDICED_OFFSET))(this);
	}
};
