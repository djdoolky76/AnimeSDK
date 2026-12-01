#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PCPKJIALFNF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1440FAD0)
#define PCPKJIALFNF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1440FA00)
#define PCPKJIALFNF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1440F820)
#define PCPKJIALFNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1440FAC0)

inline static constexpr unsigned int PCPKJIALFNF_TypeDefinitionIndex = 48408;

class PCPKJIALFNF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ALOEOLJPKAL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KEAJHAFCABL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AFBLMIJPCCB; // 0x28
	::UnityEngine::GameObject* BOLGHIHDLIB; // 0x30
	::UnityEngine::Transform* CIBPLELPCDM; // 0x38
	::EBCLJGKEICM* OFAPNIEJEKD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KIOLDOPIADI; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPKJIALFNF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCPKJIALFNF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPKJIALFNF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCPKJIALFNF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
