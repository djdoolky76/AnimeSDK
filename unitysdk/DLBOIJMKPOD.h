#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define DLBOIJMKPOD_HHFGKPNJMMC_OFFSET UNITYSDK_OFFSET(0x17672E90)
#define DLBOIJMKPOD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17673110)
#define DLBOIJMKPOD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17673080)
#define DLBOIJMKPOD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17672CE0)
#define DLBOIJMKPOD__CTOR_OFFSET UNITYSDK_OFFSET(0x17673100)

inline static constexpr unsigned int DLBOIJMKPOD_TypeDefinitionIndex = 89272;

class DLBOIJMKPOD : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JGIDCINAEPD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OMLPFFFKJBM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DFCLCOEFPFH; // 0x28
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBOIJMKPOD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLBOIJMKPOD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HHFGKPNJMMC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLBOIJMKPOD_HHFGKPNJMMC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLBOIJMKPOD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBOIJMKPOD_OOMHGIGLFKE_OFFSET))(this);
	}
};
