#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class PlayChatPlusStoryNode; }

#define MDDIFDMDGDC_BLDNDMPEBKE_OFFSET UNITYSDK_OFFSET(0x1564C0D0)
#define MDDIFDMDGDC_CGMDALDCCCB_OFFSET UNITYSDK_OFFSET(0x1564BF40)
#define MDDIFDMDGDC_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1564C040)
#define MDDIFDMDGDC_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x1564BD50)
#define MDDIFDMDGDC_EGCPIBDICED_OFFSET UNITYSDK_OFFSET(0x1564BE40)
#define MDDIFDMDGDC_EJKHHKEELDK_OFFSET UNITYSDK_OFFSET(0x1564BEF0)
#define MDDIFDMDGDC_ENNJDFONLOH_OFFSET UNITYSDK_OFFSET(0x1564C180)
#define MDDIFDMDGDC_FGBHLDMJLCB_OFFSET UNITYSDK_OFFSET(0x1564B8F0)
#define MDDIFDMDGDC_FIGAGOBIJCK_OFFSET UNITYSDK_OFFSET(0x1564C100)
#define MDDIFDMDGDC_FMNKFIAJGNN_OFFSET UNITYSDK_OFFSET(0x1564B9F0)
#define MDDIFDMDGDC_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1564B770)
#define MDDIFDMDGDC_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x1564C2A0)
#define MDDIFDMDGDC_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x1564BBB0)
#define MDDIFDMDGDC_LJCMNCLDIBP_OFFSET UNITYSDK_OFFSET(0x1564BB40)
#define MDDIFDMDGDC_PEHHMBKLOJF_OFFSET UNITYSDK_OFFSET(0x1564C210)
#define MDDIFDMDGDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1564B6F0)

inline static constexpr unsigned int MDDIFDMDGDC_TypeDefinitionIndex = 76349;

class MDDIFDMDGDC : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::PlayChatPlusStoryNode* HBJOMBHDEDL; // 0x40
	::System::Boolean LIOJKNOAMNK; // 0x48
	::System::Byte _padding0[0x3];
	::Foundation::Coroutine::CoroutineHandle LPPFLBMHCNN; // 0x4C
	::System::Single NAHMIHGLHDL; // 0x50

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + MDDIFDMDGDC__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void FMNKFIAJGNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_FMNKFIAJGNN_OFFSET))(this);
	}

	::System::Boolean LJCMNCLDIBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_LJCMNCLDIBP_OFFSET))(this);
	}

	::System::Void KFMAEAKCCMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_KFMAEAKCCMM_OFFSET))(this);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void EGCPIBDICED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_EGCPIBDICED_OFFSET))(this);
	}

	::System::Void FGBHLDMJLCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_FGBHLDMJLCB_OFFSET))(this);
	}

	::System::Void EJKHHKEELDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_EJKHHKEELDK_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BLDNDMPEBKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_BLDNDMPEBKE_OFFSET))(this);
	}

	::System::Void FIGAGOBIJCK(::System::Boolean FMDGOCEJEJG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_FIGAGOBIJCK_OFFSET))(this, FMDGOCEJEJG);
	}

	::System::Boolean ENNJDFONLOH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_ENNJDFONLOH_OFFSET))(this);
	}

	::System::Void PEHHMBKLOJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_PEHHMBKLOJF_OFFSET))(this);
	}

	::System::Void CGMDALDCCCB(::System::Single CPEPAIMGIKF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_CGMDALDCCCB_OFFSET))(this, CPEPAIMGIKF);
	}

	::System::Void IKJKOKLHINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDIFDMDGDC_IKJKOKLHINL_OFFSET))(this);
	}
};
