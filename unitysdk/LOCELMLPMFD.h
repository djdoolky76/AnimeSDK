#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LOCELMLPMFD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15F335E0)
#define LOCELMLPMFD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15F33450)
#define LOCELMLPMFD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15F33100)
#define LOCELMLPMFD__CTOR_OFFSET UNITYSDK_OFFSET(0x15F335D0)

inline static constexpr unsigned int LOCELMLPMFD_TypeDefinitionIndex = 87530;

class LOCELMLPMFD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MDLLLOECFIC; // 0x18
	::EFDJPODAPIJ* OCOOCDOABCC; // 0x20
	::FBHGBBPGIDE* BCPAKAPOAGG; // 0x28
	::UnityEngine::Transform* NGPODGLHJCJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* IJMBKJBECME; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x40
	::EBCLJGKEICM* IONDFHEJMDK; // 0x48
	::FBHGBBPGIDE* NADPCDKPEAJ; // 0x50
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x58
	::FBHGBBPGIDE* ENFKFOLBANM; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* CHOLEEIEGPH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x70
	::UnityEngine::Transform* FPBOALCACMH; // 0x78
	::FBHGBBPGIDE* CEPNAKPBDHH; // 0x80
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x88
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* FDHAGJPHGBF; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCELMLPMFD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOCELMLPMFD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCELMLPMFD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOCELMLPMFD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
