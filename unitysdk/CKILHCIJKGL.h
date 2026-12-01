#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CKILHCIJKGL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17633E00)
#define CKILHCIJKGL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17633D70)
#define CKILHCIJKGL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17633C00)
#define CKILHCIJKGL__CTOR_OFFSET UNITYSDK_OFFSET(0x17633DF0)

inline static constexpr unsigned int CKILHCIJKGL_TypeDefinitionIndex = 87571;

class CKILHCIJKGL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FFBDNEJDACC; // 0x18
	::UnityEngine::GameObject* GDDPHCODPOG; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKILHCIJKGL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKILHCIJKGL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKILHCIJKGL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKILHCIJKGL_OOMHGIGLFKE_OFFSET))(this);
	}
};
