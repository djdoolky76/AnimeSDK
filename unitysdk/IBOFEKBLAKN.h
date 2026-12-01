#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IBOFEKBLAKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16993E50)
#define IBOFEKBLAKN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16993D50)
#define IBOFEKBLAKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16993AB0)
#define IBOFEKBLAKN__CTOR_OFFSET UNITYSDK_OFFSET(0x16993E40)

inline static constexpr unsigned int IBOFEKBLAKN_TypeDefinitionIndex = 70171;

class IBOFEKBLAKN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HMGKBKAPBLA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IJMBKJBECME; // 0x20
	::UnityEngine::Transform* FPBOALCACMH; // 0x28
	::UnityEngine::RectTransform* MNGMKGAAONN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x38
	::FBHGBBPGIDE* NADPCDKPEAJ; // 0x40
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MBAJOOGMMKJ; // 0x50
	::FBHGBBPGIDE* JGOAONIGDMB; // 0x58
	::UnityEngine::Transform* KKNENPOHNIM; // 0x60
	::FBHGBBPGIDE* BCPAKAPOAGG; // 0x68
	::UnityEngine::Transform* NGPODGLHJCJ; // 0x70
	::EFDJPODAPIJ* PNOBINDHAGM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOFEKBLAKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBOFEKBLAKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOFEKBLAKN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBOFEKBLAKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
