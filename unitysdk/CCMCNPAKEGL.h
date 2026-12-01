#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CCMCNPAKEGL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B58EE60)
#define CCMCNPAKEGL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B58ED90)
#define CCMCNPAKEGL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B58EBE0)
#define CCMCNPAKEGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B58EE50)

inline static constexpr unsigned int CCMCNPAKEGL_TypeDefinitionIndex = 75205;

class CCMCNPAKEGL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* CIBPLELPCDM; // 0x18
	::UnityEngine::GameObject* BOLGHIHDLIB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MGPJPOOLLKJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KIOLDOPIADI; // 0x30
	::EBCLJGKEICM* OFAPNIEJEKD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* LBNPBAHHBJI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMCNPAKEGL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCMCNPAKEGL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMCNPAKEGL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCMCNPAKEGL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
