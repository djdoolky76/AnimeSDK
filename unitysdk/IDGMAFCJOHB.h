#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BJJBLPDBHEA;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define IDGMAFCJOHB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A12CA40)
#define IDGMAFCJOHB_IIHDAJJPDIJ_OFFSET UNITYSDK_OFFSET(0x1A12C4A0)
#define IDGMAFCJOHB_JDDEIBJOLPB_OFFSET UNITYSDK_OFFSET(0x1A12C690)
#define IDGMAFCJOHB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A12C970)
#define IDGMAFCJOHB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A12C1C0)
#define IDGMAFCJOHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A12CA30)

inline static constexpr unsigned int IDGMAFCJOHB_TypeDefinitionIndex = 80935;

class IDGMAFCJOHB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GJDKBGLIBIL; // 0x18
	::FBHGBBPGIDE* LOFNCDDBALJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FLONGMEPGKN; // 0x28
	::FBHGBBPGIDE* DJKHHFLNAPM; // 0x30
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::BJJBLPDBHEA*>*>* FABFLHNOCEO; // 0x38
	::JCDKDPFBJEG* FHMGMLFDFOG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* JNIHBKOKIDK; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* DOPNEJJEONG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* ADKPPHCMMMP; // 0x58
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::BJJBLPDBHEA*>*>* IPCMKFMEFPG; // 0x60
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* PIDNCHMJIHJ; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGMAFCJOHB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDGMAFCJOHB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGMAFCJOHB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::BJJBLPDBHEA*>*>* JDDEIBJOLPB(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::BJJBLPDBHEA*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDGMAFCJOHB_JDDEIBJOLPB_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* IIHDAJJPDIJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDGMAFCJOHB_IIHDAJJPDIJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDGMAFCJOHB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
