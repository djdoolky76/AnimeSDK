#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIAbyssS2EventInfoWidgetController; }
namespace MoleMole { class UIAbyssS2EventListWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
template <typename T> class DKHLMKMHCDN_1;

#define KJKPGCNPBEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B8520C0)
#define KJKPGCNPBEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B851EE0)
#define KJKPGCNPBEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B851A90)
#define KJKPGCNPBEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8520B0)

inline static constexpr unsigned int KJKPGCNPBEN_TypeDefinitionIndex = 51432;

class KJKPGCNPBEN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* OKGGODBGGLF; // 0x18
	::UnityEngine::GameObject* DCJCICLIIMH; // 0x20
	::FBHGBBPGIDE* OJEGMJCONCK; // 0x28
	::EBCLJGKEICM* BLACCMAMKAL; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIAbyssS2EventInfoWidgetController*>* DEFCEHLPIPL; // 0x38
	::UnityEngine::GameObject* BKEMIJMGDAI; // 0x40
	::JCDKDPFBJEG* PCBDGDBBGGD; // 0x48
	::EBCLJGKEICM* LJNJLBAILFO; // 0x50
	::EBCLJGKEICM* MIBPBCJFOOG; // 0x58
	::UnityEngine::Transform* BCMEHODPCKN; // 0x60
	::UnityEngine::GameObject* GHLLILLPCIC; // 0x68
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x70
	::DKHLMKMHCDN_1<::MoleMole::UIAbyssS2EventListWidgetController*>* IKKCANAJKHH; // 0x78
	::EBCLJGKEICM* JHBMDLNNABN; // 0x80
	::UnityEngine::Transform* NJIFCGCGLHG; // 0x88
	::UnityEngine::Transform* FMHGPNOEDAI; // 0x90
	::EBCLJGKEICM* IBNGDNCBDIL; // 0x98
	::UnityEngine::GameObject* GNNFDLMCFNJ; // 0xA0
	::UnityEngine::GameObject* DINDPAJHBMC; // 0xA8
	::EBCLJGKEICM* MEDDDGPGIFD; // 0xB0
	::EBCLJGKEICM* OKJCIPDKBGL; // 0xB8
	::UnityEngine::GameObject* MIIJMJDJAPL; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKPGCNPBEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KJKPGCNPBEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJKPGCNPBEN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KJKPGCNPBEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
