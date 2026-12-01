#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UICommonRewardItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
template <typename T> class FJPHOODKIEN_1;

#define DNGMDGCPJIC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A25240)
#define DNGMDGCPJIC_JDDGCJFEJEH_OFFSET UNITYSDK_OFFSET(0x19A24FB0)
#define DNGMDGCPJIC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A25190)
#define DNGMDGCPJIC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A24D70)
#define DNGMDGCPJIC__CTOR_OFFSET UNITYSDK_OFFSET(0x19A25230)

inline static constexpr unsigned int DNGMDGCPJIC_TypeDefinitionIndex = 46916;

class DNGMDGCPJIC : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::FBHGBBPGIDE* FIKFMAHJFEJ; // 0x20
	::MoleMole::MonoGamepadCustomList* NOJAKNPGFIJ; // 0x28
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x30
	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UICommonRewardItemWidgetController*>*>* EALKDCFGMNN; // 0x38
	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UICommonRewardItemWidgetController*>*>* ILPBOIBOAIE; // 0x40
	::UnityEngine::RectTransform* PGPIPNMAIEN; // 0x48
	::MoleMole::MonoGamepadSelectable* KNCAOOLICJM; // 0x50
	::UnityEngine::RectTransform* GBHGFPHOIMO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGMDGCPJIC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNGMDGCPJIC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGMDGCPJIC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNGMDGCPJIC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UICommonRewardItemWidgetController*>*>* JDDGCJFEJEH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UICommonRewardItemWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNGMDGCPJIC_JDDGCJFEJEH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
