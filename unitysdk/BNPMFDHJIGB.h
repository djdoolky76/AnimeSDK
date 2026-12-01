#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralFilterItemRowWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define BNPMFDHJIGB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x177BD680)
#define BNPMFDHJIGB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x177BD5D0)
#define BNPMFDHJIGB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x177BD3D0)
#define BNPMFDHJIGB__CTOR_OFFSET UNITYSDK_OFFSET(0x177BD670)

inline static constexpr unsigned int BNPMFDHJIGB_TypeDefinitionIndex = 40398;

class BNPMFDHJIGB : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterItemRowWidgetController*>* HPPOEPIECOD; // 0x18
	::JCDKDPFBJEG* NMKEDEBMGNC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MKNCFGEEOPO; // 0x28
	::FBHGBBPGIDE* KOCMJLNIHLC; // 0x30
	::UnityEngine::GameObject* AFEKBHGCLJD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPMFDHJIGB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNPMFDHJIGB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNPMFDHJIGB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPMFDHJIGB_OOMHGIGLFKE_OFFSET))(this);
	}
};
