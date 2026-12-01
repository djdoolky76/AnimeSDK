#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class UIActivityCompRewardBtnGroupWidgetController; }
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGoldMiningDayCollectionBtnWidgetController; }
namespace MoleMole { class UIGoldMiningDayTodoListBtnWidgetController; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define PCPLHMLOLBF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165EDD60)
#define PCPLHMLOLBF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165EDB20)
#define PCPLHMLOLBF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165ED6C0)
#define PCPLHMLOLBF__CTOR_OFFSET UNITYSDK_OFFSET(0x165EDD50)

inline static constexpr unsigned int PCPLHMLOLBF_TypeDefinitionIndex = 44892;

class PCPLHMLOLBF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LPBKKOFFPPA; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* ABACCDDCPJA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>* CKPELOGNGLC; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIGoldMiningDayCollectionBtnWidgetController*>* DEFEPAKMLOM; // 0x40
	::EBCLJGKEICM* LJNJLBAILFO; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* JHJEEGCEAKO; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIGoldMiningDayTodoListBtnWidgetController*>* GCPEODAJDHB; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* ANGCJAKDOOB; // 0x60
	::GAHFEIFNJIF_1<::System::Object*>* JJJGNFLFPNB; // 0x68
	::MoleMole::MonoGamepadSpaceList* GNNCMNDGCJE; // 0x70
	::GAHFEIFNJIF_1<::System::Object*>* LMGCKODLGDI; // 0x78
	::EFDJPODAPIJ* FMJFOJMKOEC; // 0x80
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPLHMLOLBF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCPLHMLOLBF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPLHMLOLBF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCPLHMLOLBF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
