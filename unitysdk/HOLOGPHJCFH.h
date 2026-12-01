#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define HOLOGPHJCFH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A1D5D0)
#define HOLOGPHJCFH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A1D440)
#define HOLOGPHJCFH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A1D110)
#define HOLOGPHJCFH__CTOR_OFFSET UNITYSDK_OFFSET(0x18A1D5C0)

inline static constexpr unsigned int HOLOGPHJCFH_TypeDefinitionIndex = 75247;

class HOLOGPHJCFH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OGOAFPJOCLK; // 0x18
	::UnityEngine::GameObject* NBAPJDMDNHM; // 0x20
	::UnityEngine::GameObject* NCACONJNIGA; // 0x28
	::MonoUITableScrollV2* ABGJNLDNDGE; // 0x30
	::UnityEngine::RectTransform* JAJHDIGIKNM; // 0x38
	::UnityEngine::RectTransform* EBPJHNAGMNG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NANCNOFFMPC; // 0x48
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x50
	::MoleMole::MonoGamepadCustomList* GDFFHLHACFL; // 0x58
	::UnityEngine::GameObject* BCOGCMOADAG; // 0x60
	::UnityEngine::GameObject* DKIKMCBNEKC; // 0x68
	::MoleMole::UIGeneralButtonController* IKBOPNECHMH; // 0x70
	::EBCLJGKEICM* BFNCCLHPPPJ; // 0x78
	::EBCLJGKEICM* BCNODCMCKGM; // 0x80
	::EBCLJGKEICM* COHBKNJKFIO; // 0x88
	::EBCLJGKEICM* NDLDOFNGKLL; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* IIEIEDHFBIK; // 0x98
	::MonoUITableScrollV2* IDMPJNACCAB; // 0xA0
	::UnityEngine::GameObject* PAEDCLNBEGK; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLOGPHJCFH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HOLOGPHJCFH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HOLOGPHJCFH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLOGPHJCFH_OOMHGIGLFKE_OFFSET))(this);
	}
};
