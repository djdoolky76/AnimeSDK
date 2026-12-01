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

#define KPHFGFPOKJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1595D320)
#define KPHFGFPOKJL_LMKLNKAFEOD_OFFSET UNITYSDK_OFFSET(0x1595D080)
#define KPHFGFPOKJL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1595D270)
#define KPHFGFPOKJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1595CED0)
#define KPHFGFPOKJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1595D310)

inline static constexpr unsigned int KPHFGFPOKJL_TypeDefinitionIndex = 76539;

class KPHFGFPOKJL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MACELJPGCAP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PJMJBIEJMFD; // 0x28
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x30
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* AGMBELFBMHB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHFGFPOKJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPHFGFPOKJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LMKLNKAFEOD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPHFGFPOKJL_LMKLNKAFEOD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPHFGFPOKJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHFGFPOKJL_OOMHGIGLFKE_OFFSET))(this);
	}
};
