#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIActivityCompRewardBtnGroupWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFlowerShopTurnOverWidgetController; }
namespace System { class Object; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define JEIGKAKCBBH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x163B56F0)
#define JEIGKAKCBBH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x163B5560)
#define JEIGKAKCBBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163B5240)
#define JEIGKAKCBBH__CTOR_OFFSET UNITYSDK_OFFSET(0x163B56E0)

inline static constexpr unsigned int JEIGKAKCBBH_TypeDefinitionIndex = 82019;

class JEIGKAKCBBH : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>* CKPELOGNGLC; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::MoleMole::NotificationBadgeEx* PAFNIMBFPAN; // 0x28
	::MoleMole::MonoGamepadSpaceList* GNNCMNDGCJE; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* IIJMJNBLACC; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerShopTurnOverWidgetController*>* GBLFANDOCCN; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* DDGHONICJLE; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* HLHOKPNEEBI; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEIGKAKCBBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEIGKAKCBBH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEIGKAKCBBH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEIGKAKCBBH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
