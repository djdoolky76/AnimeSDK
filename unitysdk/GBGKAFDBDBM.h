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
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define GBGKAFDBDBM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16064A30)
#define GBGKAFDBDBM_LMKLNKAFEOD_OFFSET UNITYSDK_OFFSET(0x16064720)
#define GBGKAFDBDBM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16064910)
#define GBGKAFDBDBM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160643C0)
#define GBGKAFDBDBM__CTOR_OFFSET UNITYSDK_OFFSET(0x16064A20)

inline static constexpr unsigned int GBGKAFDBDBM_TypeDefinitionIndex = 51642;

class GBGKAFDBDBM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* JNIHBKOKIDK; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::GameObject* EHEPIAJDCIL; // 0x28
	::FBHGBBPGIDE* JOIFOBDNKKJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LGJOBHMNLIJ; // 0x38
	::UnityEngine::GameObject* DMBJOJFCELK; // 0x40
	::FBHGBBPGIDE* DJKHHFLNAPM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* FFMFNPANGLP; // 0x50
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x58
	::UnityEngine::GameObject* NPLMEOCFDGD; // 0x60
	::FBHGBBPGIDE* LOFNCDDBALJ; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x70
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x78
	::UnityEngine::GameObject* IIOBAHEEEJK; // 0x80
	::UnityEngine::GameObject* ADGMPLKPEDE; // 0x88
	::UnityEngine::GameObject* MHAPDHLOMME; // 0x90
	::FBHGBBPGIDE* AFOHCAPOJGK; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* GJDKBGLIBIL; // 0xA0
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* AGMBELFBMHB; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBGKAFDBDBM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBGKAFDBDBM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBGKAFDBDBM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBGKAFDBDBM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LMKLNKAFEOD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBGKAFDBDBM_LMKLNKAFEOD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
