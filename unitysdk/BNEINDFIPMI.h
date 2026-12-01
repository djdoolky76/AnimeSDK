#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIPrivateMessageWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define BNEINDFIPMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13920880)
#define BNEINDFIPMI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13920740)
#define BNEINDFIPMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x139203D0)
#define BNEINDFIPMI__CTOR_OFFSET UNITYSDK_OFFSET(0x13920870)

inline static constexpr unsigned int BNEINDFIPMI_TypeDefinitionIndex = 56417;

class BNEINDFIPMI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* EPFAEOAALIL; // 0x18
	::UnityEngine::Transform* JPMJPBGCKEE; // 0x20
	::UnityEngine::UI::Extension::UITabButton* KNJLGLECIFD; // 0x28
	::JCDKDPFBJEG* ONLHMMOOOHC; // 0x30
	::EBCLJGKEICM* IMMJODPHNAJ; // 0x38
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* DGGCIMGALNI; // 0x40
	::UnityEngine::RectTransform* AHLOELNGGEC; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIPrivateMessageWidgetController*>* OFILOCLKPHH; // 0x50
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x58
	::JCDKDPFBJEG* NHCDFGFONPJ; // 0x60
	::UnityEngine::UI::Extension::UITabButton* MLALIBOHOEG; // 0x68
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x70
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x78
	::MonoUITableScrollV2* ANPJDJFGAHL; // 0x80
	::UnityEngine::UI::Extension::UITabButton* AGCNPNMKLOG; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEINDFIPMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNEINDFIPMI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNEINDFIPMI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNEINDFIPMI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
