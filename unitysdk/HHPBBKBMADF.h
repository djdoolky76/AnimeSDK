#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define HHPBBKBMADF_CMNKKFIJDLC_OFFSET UNITYSDK_OFFSET(0x18C0A410)
#define HHPBBKBMADF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18C0A680)
#define HHPBBKBMADF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18C0A600)
#define HHPBBKBMADF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18C0A230)
#define HHPBBKBMADF__CTOR_OFFSET UNITYSDK_OFFSET(0x18C0A670)

inline static constexpr unsigned int HHPBBKBMADF_TypeDefinitionIndex = 91169;

class HHPBBKBMADF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* CCAEFCNCCFH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPBBKBMADF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHPBBKBMADF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHPBBKBMADF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* CMNKKFIJDLC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHPBBKBMADF_CMNKKFIJDLC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPBBKBMADF_OOMHGIGLFKE_OFFSET))(this);
	}
};
