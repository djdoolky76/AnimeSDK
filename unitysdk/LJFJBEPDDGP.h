#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define LJFJBEPDDGP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136003F0)
#define LJFJBEPDDGP_JICBEEODOEK_OFFSET UNITYSDK_OFFSET(0x135FFF30)
#define LJFJBEPDDGP_LMOJMAMCGHA_OFFSET UNITYSDK_OFFSET(0x13600120)
#define LJFJBEPDDGP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13600300)
#define LJFJBEPDDGP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x135FFD10)
#define LJFJBEPDDGP__CTOR_OFFSET UNITYSDK_OFFSET(0x136003E0)

inline static constexpr unsigned int LJFJBEPDDGP_TypeDefinitionIndex = 84662;

class LJFJBEPDDGP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x18
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x20
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* NNIKNIDDMDM; // 0x28
	::EBCLJGKEICM* OGMHKECMBDH; // 0x30
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* BJEDPAPKFJI; // 0x48
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x50
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFJBEPDDGP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJFJBEPDDGP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JICBEEODOEK(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJFJBEPDDGP_JICBEEODOEK_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFJBEPDDGP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* LMOJMAMCGHA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJFJBEPDDGP_LMOJMAMCGHA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJFJBEPDDGP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
