#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class GAHFEIFNJIF_1;

#define GPGAADAGBPL_FBGCGEKCGNC_OFFSET UNITYSDK_OFFSET(0x15FDDA10)
#define GPGAADAGBPL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15FDDD00)
#define GPGAADAGBPL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15FDDC00)
#define GPGAADAGBPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FDD7C0)
#define GPGAADAGBPL__CTOR_OFFSET UNITYSDK_OFFSET(0x15FDDCF0)

inline static constexpr unsigned int GPGAADAGBPL_TypeDefinitionIndex = 56937;

class GPGAADAGBPL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MFJJHMMBIFC; // 0x18
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x20
	::FBHGBBPGIDE* AKLNFPHPAPM; // 0x28
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* ELAJODNJPJN; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x38
	::FBHGBBPGIDE* FBKLEJILMPB; // 0x40
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGAADAGBPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPGAADAGBPL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* FBGCGEKCGNC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPGAADAGBPL_FBGCGEKCGNC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPGAADAGBPL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGAADAGBPL_OOMHGIGLFKE_OFFSET))(this);
	}
};
