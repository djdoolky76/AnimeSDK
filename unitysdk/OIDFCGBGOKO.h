#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define OIDFCGBGOKO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A54640)
#define OIDFCGBGOKO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A54570)
#define OIDFCGBGOKO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A54340)
#define OIDFCGBGOKO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A54630)

inline static constexpr unsigned int OIDFCGBGOKO_TypeDefinitionIndex = 47970;

class OIDFCGBGOKO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FHKODNPCMFD; // 0x20
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x28
	::FBHGBBPGIDE* GPHMBOHKAMP; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* EHGPJBOJGCD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* IMBCFCHMAKH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDFCGBGOKO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIDFCGBGOKO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIDFCGBGOKO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDFCGBGOKO_OOMHGIGLFKE_OFFSET))(this);
	}
};
