#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JEAADBLNPPG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EF42D0)
#define JEAADBLNPPG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18EF4240)
#define JEAADBLNPPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EF40C0)
#define JEAADBLNPPG__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF42C0)

inline static constexpr unsigned int JEAADBLNPPG_TypeDefinitionIndex = 54721;

class JEAADBLNPPG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* HBGHHGPJKNO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::EBCLJGKEICM* HJANJLEHKPF; // 0x28
	::UnityEngine::Transform* OIBIBGCGKEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEAADBLNPPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEAADBLNPPG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEAADBLNPPG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEAADBLNPPG_OOMHGIGLFKE_OFFSET))(this);
	}
};
