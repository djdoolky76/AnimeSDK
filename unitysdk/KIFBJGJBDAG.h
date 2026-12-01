#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define KIFBJGJBDAG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x135B80D0)
#define KIFBJGJBDAG_MBIAPBAKOIO_OFFSET UNITYSDK_OFFSET(0x135B7E30)
#define KIFBJGJBDAG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x135B8020)
#define KIFBJGJBDAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x135B7C40)
#define KIFBJGJBDAG__CTOR_OFFSET UNITYSDK_OFFSET(0x135B80C0)

inline static constexpr unsigned int KIFBJGJBDAG_TypeDefinitionIndex = 39546;

class KIFBJGJBDAG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IMBFNHAKNCC; // 0x18
	::EBCLJGKEICM* HFNNECEBIEI; // 0x20
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* NIIGOJMFCPC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EHAMOEIOBLK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFBJGJBDAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIFBJGJBDAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFBJGJBDAG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIFBJGJBDAG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* MBIAPBAKOIO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIFBJGJBDAG_MBIAPBAKOIO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
