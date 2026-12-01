#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KFFKFFFGBKL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E63DB0)
#define KFFKFFFGBKL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E63CD0)
#define KFFKFFFGBKL__CTOR_OFFSET UNITYSDK_OFFSET(0x17E63DA0)

inline static constexpr unsigned int KFFKFFFGBKL_TypeDefinitionIndex = 82508;

class KFFKFFFGBKL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* GBHGFPHOIMO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* APAJNHCDALG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFKFFFGBKL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KFFKFFFGBKL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KFFKFFFGBKL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
