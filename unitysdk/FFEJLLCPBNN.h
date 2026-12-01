#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHandBookEntranceTipsWidgetController; }
namespace MoleMole { class UIMainCityMiniMenuButtonWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class HorizontalLayoutGroup; }
namespace UnityEngine::UI { class LayoutElement; }
template <typename T> class FJPHOODKIEN_1;

#define FFEJLLCPBNN_CNFFDFFPPHO_OFFSET UNITYSDK_OFFSET(0x15CC7BF0)
#define FFEJLLCPBNN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15CC7ED0)
#define FFEJLLCPBNN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15CC7DD0)
#define FFEJLLCPBNN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15CC78B0)
#define FFEJLLCPBNN__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC7EC0)

inline static constexpr unsigned int FFEJLLCPBNN_TypeDefinitionIndex = 50164;

class FFEJLLCPBNN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HEGPELBOOMC; // 0x18
	::JCDKDPFBJEG* EGMLGFJHHHL; // 0x20
	::MoleMole::NotificationBadgeEx* LODMACENLOL; // 0x28
	::UIControllerExtensionData* NHDDFFONOJC; // 0x30
	::UnityEngine::RectTransform* AAFDIOKJHLA; // 0x38
	::FBHGBBPGIDE* GNHJGNEMNDA; // 0x40
	::MoleMole::NotificationBadge* EPEDIOIEOCE; // 0x48
	::UnityEngine::RectTransform* JONMNELJLHG; // 0x50
	::FJPHOODKIEN_1<::MoleMole::UIHandBookEntranceTipsWidgetController*>* CMJCHIMCCGL; // 0x58
	::UnityEngine::UI::LayoutElement* ABAHNJPGHPH; // 0x60
	::UnityEngine::UI::HorizontalLayoutGroup* HHEPBNCJDIN; // 0x68
	::EBCLJGKEICM* LBGPMPPAEDF; // 0x70
	::JCDKDPFBJEG* IHMLECEGFFH; // 0x78
	::MoleMole::NotificationBadgeEx* GKOBOLFKDLP; // 0x80
	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIMainCityMiniMenuButtonWidgetController*>*>* LJIBCDBOMAA; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEJLLCPBNN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFEJLLCPBNN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFEJLLCPBNN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEJLLCPBNN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIMainCityMiniMenuButtonWidgetController*>*>* CNFFDFFPPHO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIMainCityMiniMenuButtonWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFEJLLCPBNN_CNFFDFFPPHO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
