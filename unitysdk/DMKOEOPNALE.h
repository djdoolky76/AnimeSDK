#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DMKOEOPNALE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1551D760)
#define DMKOEOPNALE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1551D690)
#define DMKOEOPNALE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1551D510)
#define DMKOEOPNALE__CTOR_OFFSET UNITYSDK_OFFSET(0x1551D750)

inline static constexpr unsigned int DMKOEOPNALE_TypeDefinitionIndex = 49536;

class DMKOEOPNALE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* ADDCJJAJMAG; // 0x18
	::UnityEngine::GameObject* NJJMLCEJOGG; // 0x20
	::FBHGBBPGIDE* PMJJJNAKLKI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CHBLGDCKDAP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKOEOPNALE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMKOEOPNALE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMKOEOPNALE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKOEOPNALE_OOMHGIGLFKE_OFFSET))(this);
	}
};
