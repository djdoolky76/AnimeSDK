#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BPJINMEIELK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x126CBB20)
#define BPJINMEIELK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x126CBA50)
#define BPJINMEIELK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126CB880)
#define BPJINMEIELK__CTOR_OFFSET UNITYSDK_OFFSET(0x126CBB10)

inline static constexpr unsigned int BPJINMEIELK_TypeDefinitionIndex = 39288;

class BPJINMEIELK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* PMGIEEMJHIM; // 0x18
	::UnityEngine::Transform* EPMGCIAKDKF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x30
	::UnityEngine::GameObject* PFFENGCPDCJ; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40
	::UnityEngine::Transform* NDJKJGFOGKA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJINMEIELK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPJINMEIELK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJINMEIELK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPJINMEIELK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
