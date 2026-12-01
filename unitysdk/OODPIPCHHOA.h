#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OODPIPCHHOA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B8885C0)
#define OODPIPCHHOA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B888510)
#define OODPIPCHHOA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B888360)
#define OODPIPCHHOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8885B0)

inline static constexpr unsigned int OODPIPCHHOA_TypeDefinitionIndex = 53236;

class OODPIPCHHOA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GDBEIJPABCK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODPIPCHHOA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OODPIPCHHOA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODPIPCHHOA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OODPIPCHHOA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
