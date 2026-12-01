#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AIHCPDDNKJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146B5020)
#define AIHCPDDNKJL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146B4F90)
#define AIHCPDDNKJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146B4D70)
#define AIHCPDDNKJL__CTOR_OFFSET UNITYSDK_OFFSET(0x146B5010)

inline static constexpr unsigned int AIHCPDDNKJL_TypeDefinitionIndex = 74347;

class AIHCPDDNKJL : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x18
	::MoleMole::MonoInputKey* DHCJFKBPGFD; // 0x20
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30
	::JCDKDPFBJEG* NBPGOKIILAN; // 0x38
	::UnityEngine::RectTransform* CBNABJEMEML; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* JKBMNAAADKD; // 0x48
	::UnityEngine::Transform* NPEEALPDHCC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHCPDDNKJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIHCPDDNKJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIHCPDDNKJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHCPDDNKJL_OOMHGIGLFKE_OFFSET))(this);
	}
};
