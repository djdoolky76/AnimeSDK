#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HIPJBKEHDBM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11B790E0)
#define HIPJBKEHDBM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11B78FF0)
#define HIPJBKEHDBM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11B78DF0)
#define HIPJBKEHDBM__CTOR_OFFSET UNITYSDK_OFFSET(0x11B790D0)

inline static constexpr unsigned int HIPJBKEHDBM_TypeDefinitionIndex = 95526;

class HIPJBKEHDBM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x18
	::UnityEngine::GameObject* JCDIDDIFJLD; // 0x20
	::FBHGBBPGIDE* DANIOOBJPEO; // 0x28
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LFFPJGKPLJF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KDFFHMFBMDC; // 0x40
	::UnityEngine::GameObject* IIAGFNGPAAI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIPJBKEHDBM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIPJBKEHDBM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIPJBKEHDBM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIPJBKEHDBM_OOMHGIGLFKE_OFFSET))(this);
	}
};
