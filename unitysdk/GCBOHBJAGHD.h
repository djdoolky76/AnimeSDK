#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace MoleMole { class UIVideoSetDetailWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
template <typename T> class DKHLMKMHCDN_1;

#define GCBOHBJAGHD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1606BA10)
#define GCBOHBJAGHD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1606B8D0)
#define GCBOHBJAGHD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1606B640)
#define GCBOHBJAGHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1606BA00)

inline static constexpr unsigned int GCBOHBJAGHD_TypeDefinitionIndex = 40845;

class GCBOHBJAGHD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* GMDLEDLEFPK; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* JHHKEMMPGOD; // 0x20
	::UnityEngine::GameObject* EJLOCDCBMHK; // 0x28
	::FBHGBBPGIDE* IELGEODHBEM; // 0x30
	::MonoUITableScrollV2* HKAPFPCOLMH; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIVideoSetDetailWidgetController*>* LMEGMCFEIEL; // 0x40
	::EBCLJGKEICM* FCECNAFKFHJ; // 0x48
	::UnityEngine::Transform* PCMLGACGJBD; // 0x50
	::MoleMole::MonoGamepadNavigatableList* EMJLDCDMLFI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCBOHBJAGHD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCBOHBJAGHD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCBOHBJAGHD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCBOHBJAGHD_OOMHGIGLFKE_OFFSET))(this);
	}
};
