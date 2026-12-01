#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define HNBGJGAKGLC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178DCEA0)
#define HNBGJGAKGLC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x178DCE10)
#define HNBGJGAKGLC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178DCC80)
#define HNBGJGAKGLC__CTOR_OFFSET UNITYSDK_OFFSET(0x178DCE90)

inline static constexpr unsigned int HNBGJGAKGLC_TypeDefinitionIndex = 88576;

class HNBGJGAKGLC : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadNestedListDelegate* AAAJLDMJFMH; // 0x18
	::MoleMole::UIGeneralButtonController* PPEAHBKHOFB; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* MFIGGEJGNLJ; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBGJGAKGLC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNBGJGAKGLC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNBGJGAKGLC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBGJGAKGLC_OOMHGIGLFKE_OFFSET))(this);
	}
};
