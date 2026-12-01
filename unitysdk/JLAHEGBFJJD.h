#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JLAHEGBFJJD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17885310)
#define JLAHEGBFJJD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178851E0)
#define JLAHEGBFJJD__CTOR_OFFSET UNITYSDK_OFFSET(0x17885300)

inline static constexpr unsigned int JLAHEGBFJJD_TypeDefinitionIndex = 80088;

class JLAHEGBFJJD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x18
	::UnityEngine::GameObject* CJJBMCLHODF; // 0x20
	::MonoUITableScrollV2* BFKGCIOPEDA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GBDIDLKFIEP; // 0x30
	::MonoUITableScrollV2* LGGEBIOMBCM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PEJILGMIEBB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAHEGBFJJD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLAHEGBFJJD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLAHEGBFJJD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
