#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AEFMJGCDEBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136DF4D0)
#define AEFMJGCDEBK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x136DF3D0)
#define AEFMJGCDEBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136DF1E0)
#define AEFMJGCDEBK__CTOR_OFFSET UNITYSDK_OFFSET(0x136DF4C0)

inline static constexpr unsigned int AEFMJGCDEBK_TypeDefinitionIndex = 55613;

class AEFMJGCDEBK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KCHDGEOLKLO; // 0x18
	::FBHGBBPGIDE* JCPECDDEJPG; // 0x20
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x28
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x30
	::FBHGBBPGIDE* PICFKLGMNFA; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFMJGCDEBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AEFMJGCDEBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFMJGCDEBK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AEFMJGCDEBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
