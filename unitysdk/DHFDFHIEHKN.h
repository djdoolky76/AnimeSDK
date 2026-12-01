#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define DHFDFHIEHKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AE69370)
#define DHFDFHIEHKN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AE691C0)
#define DHFDFHIEHKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AE68ED0)
#define DHFDFHIEHKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE69360)

inline static constexpr unsigned int DHFDFHIEHKN_TypeDefinitionIndex = 49307;

class DHFDFHIEHKN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButtonGroup* BFLACOALLJE; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::Transform* HALCAEGJIEJ; // 0x28
	::UnityEngine::GameObject* FAJBMPIOKEL; // 0x30
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x38
	::EBCLJGKEICM* HFNHEJDPNDC; // 0x40
	::MoleMole::MonoGamepadTabButtonGroup* MEHBCOKKING; // 0x48
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x50
	::EBCLJGKEICM* DPIGHNMMIPB; // 0x58
	::UnityEngine::UI::Text* OLLDNHJBFCH; // 0x60
	::EBCLJGKEICM* JDMJIJFHKAC; // 0x68
	::EBCLJGKEICM* BCNODCMCKGM; // 0x70
	::FBHGBBPGIDE* GPHMBOHKAMP; // 0x78
	::EBCLJGKEICM* NNBNFBCLJBI; // 0x80
	::EBCLJGKEICM* NJPDDONGKCM; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFDFHIEHKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHFDFHIEHKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFDFHIEHKN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHFDFHIEHKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
