#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LKGBFNKBMEH;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EBCLLCPOHLI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AEA13F0)
#define EBCLLCPOHLI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AEA1320)
#define EBCLLCPOHLI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AEA10D0)
#define EBCLLCPOHLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AEA13E0)

inline static constexpr unsigned int EBCLLCPOHLI_TypeDefinitionIndex = 62113;

class EBCLLCPOHLI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DOLJBDJILBN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LJAAMIAAPGK; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* AEBNKKCFJBF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LGGHAMKBPNC; // 0x38
	::LKGBFNKBMEH* EOFBFJLMJKJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x48
	::UnityEngine::Transform* BKAFKALBIIA; // 0x50
	::UnityEngine::Transform* IJDINIKGMGD; // 0x58
	::UnityEngine::RectTransform* IOBFFGBEILA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLLCPOHLI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBCLLCPOHLI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBCLLCPOHLI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCLLCPOHLI_OOMHGIGLFKE_OFFSET))(this);
	}
};
