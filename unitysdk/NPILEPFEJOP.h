#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class FJPHOODKIEN_1;

#define NPILEPFEJOP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFC1D380)
#define NPILEPFEJOP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFC1D230)
#define NPILEPFEJOP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFC1CED0)
#define NPILEPFEJOP__CTOR_OFFSET UNITYSDK_OFFSET(0xFC1D370)

inline static constexpr unsigned int NPILEPFEJOP_TypeDefinitionIndex = 44108;

class NPILEPFEJOP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* KCBMGDKJEKE; // 0x18
	::FBHGBBPGIDE* ELADLLLJGGD; // 0x20
	::UnityEngine::GameObject* BOCKDGILJPE; // 0x28
	::MoleMole::NotificationBadge* IAJOCNAKDIK; // 0x30
	::UnityEngine::GameObject* PHLNKCBDKKJ; // 0x38
	::MoleMole::MonoGamepadCustomList* DAEPEDMLBCC; // 0x40
	::MoleMole::MonoGamepadSelectable* DBDHBIMMDKN; // 0x48
	::EBCLJGKEICM* IMADHCPKJJI; // 0x50
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x58
	::UnityEngine::GameObject* NOJAKNPGFIJ; // 0x60
	::UnityEngine::GameObject* KPMLMBNHPJD; // 0x68
	::UnityEngine::GameObject* FOJBCHAGAMN; // 0x70
	::EBCLJGKEICM* NOFBJIPAMCK; // 0x78
	::FJPHOODKIEN_1<::MoleMole::UIItemIconBtnWidgetController*>* AHEMDEBAEMP; // 0x80
	::UnityEngine::Transform* KHHPOKFINDL; // 0x88
	::FJPHOODKIEN_1<::MoleMole::UIItemIconBtnWidgetController*>* JMAEOGACKNF; // 0x90
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* DLAEFJKKJDO; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPILEPFEJOP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPILEPFEJOP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPILEPFEJOP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPILEPFEJOP_OOMHGIGLFKE_OFFSET))(this);
	}
};
