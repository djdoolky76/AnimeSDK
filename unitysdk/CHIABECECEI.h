#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define CHIABECECEI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199DEBE0)
#define CHIABECECEI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x199DEB30)
#define CHIABECECEI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x199DE920)
#define CHIABECECEI__CTOR_OFFSET UNITYSDK_OFFSET(0x199DEBD0)

inline static constexpr unsigned int CHIABECECEI_TypeDefinitionIndex = 66750;

class CHIABECECEI : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* ABCJGEECCAM; // 0x18
	::UnityEngine::RectTransform* FFNMMDBPIKC; // 0x20
	::JCDKDPFBJEG* HNFGKJANFNM; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::UnityEngine::RectTransform* DGKICDCLNIK; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIABECECEI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHIABECECEI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHIABECECEI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIABECECEI_OOMHGIGLFKE_OFFSET))(this);
	}
};
