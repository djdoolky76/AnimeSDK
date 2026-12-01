#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GKHAJCBEGNC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18BDFCC0)
#define GKHAJCBEGNC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18BDFB80)
#define GKHAJCBEGNC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18BDF970)
#define GKHAJCBEGNC__CTOR_OFFSET UNITYSDK_OFFSET(0x18BDFCB0)

inline static constexpr unsigned int GKHAJCBEGNC_TypeDefinitionIndex = 62542;

class GKHAJCBEGNC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* GALFJCKMJNF; // 0x18
	::FBHGBBPGIDE* LFFPJGKPLJF; // 0x20
	::UnityEngine::Transform* FPPMAJFCILA; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x38
	::UnityEngine::Transform* KGGALMIAIFH; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHAJCBEGNC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKHAJCBEGNC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKHAJCBEGNC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHAJCBEGNC_OOMHGIGLFKE_OFFSET))(this);
	}
};
