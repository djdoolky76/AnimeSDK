#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PAMGOFLDAIM_CNNCMIPHHIP_OFFSET UNITYSDK_OFFSET(0x116DFEF0)
#define PAMGOFLDAIM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116E0050)
#define PAMGOFLDAIM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x116DFDA0)
#define PAMGOFLDAIM__CTOR_OFFSET UNITYSDK_OFFSET(0x116E0040)

inline static constexpr unsigned int PAMGOFLDAIM_TypeDefinitionIndex = 79514;

class PAMGOFLDAIM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* BFLOGFGALLG; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* NJAPBMICOCO; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* LBHAGMBMDJD; // 0x28
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x30
	::UnityEngine::Transform* HOOPJCPGPJI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMGOFLDAIM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAMGOFLDAIM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* CNNCMIPHHIP(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAMGOFLDAIM_CNNCMIPHHIP_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAMGOFLDAIM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
