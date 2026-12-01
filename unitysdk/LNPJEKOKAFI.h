#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LNPJEKOKAFI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x131D7C10)
#define LNPJEKOKAFI_IECJLOHGBJO_OFFSET UNITYSDK_OFFSET(0x131D78F0)
#define LNPJEKOKAFI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x131D7AD0)
#define LNPJEKOKAFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131D76F0)
#define LNPJEKOKAFI__CTOR_OFFSET UNITYSDK_OFFSET(0x131D7C00)

inline static constexpr unsigned int LNPJEKOKAFI_TypeDefinitionIndex = 53223;

class LNPJEKOKAFI : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* NCGLGFPHLAM; // 0x18
	::EBCLJGKEICM* KCDBBPELIHI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::FBHGBBPGIDE* MPIGAAELPFN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNPJEKOKAFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNPJEKOKAFI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNPJEKOKAFI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* IECJLOHGBJO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNPJEKOKAFI_IECJLOHGBJO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNPJEKOKAFI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
