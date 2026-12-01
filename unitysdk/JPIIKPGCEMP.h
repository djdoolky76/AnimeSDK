#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIForceSetOwnToggleWidgetController; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class FJPHOODKIEN_1;
template <typename T> class GAHFEIFNJIF_1;

#define JPIIKPGCEMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C3F88D0)
#define JPIIKPGCEMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C3F8740)
#define JPIIKPGCEMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C3F8340)
#define JPIIKPGCEMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3F88C0)

inline static constexpr unsigned int JPIIKPGCEMP_TypeDefinitionIndex = 84116;

class JPIIKPGCEMP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::Transform* AFGDKOLMIME; // 0x20
	::UnityEngine::RectTransform* MHPCKGKHHMN; // 0x28
	::FJPHOODKIEN_1<::MoleMole::UIForceSetOwnToggleWidgetController*>* AGHJENPJBMO; // 0x30
	::JCDKDPFBJEG* KEJMGAENCIG; // 0x38
	::EBCLJGKEICM* CPFIKNBJANF; // 0x40
	::EBCLJGKEICM* NJEBNCJNDCP; // 0x48
	::MoleMole::UIGeneralButtonController* CLLAJKOEBGF; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x58
	::UnityEngine::RectTransform* GBBMHLOOFBF; // 0x60
	::UnityEngine::GameObject* PADFLCKNPPK; // 0x68
	::EBCLJGKEICM* LFIILFOCGNB; // 0x70
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* LILMNKLIPIP; // 0x78
	::UnityEngine::RectTransform* BKFJEFHIFNK; // 0x80
	::MoleMole::UIGeneralButtonController* KJFHIGFCJMP; // 0x88
	::MoleMole::UIGeneralButtonController* POECHOINPBH; // 0x90
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x98
	::EBCLJGKEICM* NJPDDONGKCM; // 0xA0
	::EBCLJGKEICM* GJBIEBPHKJI; // 0xA8
	::UnityEngine::GameObject* IMKJOKPPBGA; // 0xB0
	::MoleMole::UIGeneralButtonController* ICEOOIPFBCO; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIIKPGCEMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPIIKPGCEMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIIKPGCEMP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPIIKPGCEMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
