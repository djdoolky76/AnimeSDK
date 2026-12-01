#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class PGDCEPOGNID;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define HPNGHHGBIIF_EEBOGINAHHJ_OFFSET UNITYSDK_OFFSET(0x16985C60)
#define HPNGHHGBIIF_FMKOELHNJNA_OFFSET UNITYSDK_OFFSET(0x16986150)
#define HPNGHHGBIIF_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x16986400)
#define HPNGHHGBIIF_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x16985EE0)
#define HPNGHHGBIIF__CTOR_OFFSET UNITYSDK_OFFSET(0x16985960)

inline static constexpr unsigned int HPNGHHGBIIF_TypeDefinitionIndex = 44010;

class HPNGHHGBIIF : public ::System::Object
{
public:
	::MoleMole::MonoGamepadSelectable* NMPMNLMOCEC; // 0x10
	::UnityEngine::UI::Extension::UIButtonEx* JDJDKCBCPLL; // 0x18
	::UnityEngine::UI::Text* MOIHDJHOFEM; // 0x20
	::MoleMole::NotificationBadgeEx* AJBLAPCCEMN; // 0x28
	::EBCLJGKEICM* KIPAOJFMFHK; // 0x30

	::System::Void _ctor(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPNGHHGBIIF__CTOR_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void EEBOGINAHHJ(::System::Boolean PGDBKGFBJKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HPNGHHGBIIF_EEBOGINAHHJ_OFFSET))(this, PGDBKGFBJKA);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNGHHGBIIF_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void FMKOELHNJNA(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HPNGHHGBIIF_FMKOELHNJNA_OFFSET))(this, JHJHKGKICBB);
	}

	::System::Void MIGGKCKPLPP(::PGDCEPOGNID* PHHDCIKMJBO, ::UnityEngine::Events::UnityAction* DNOHMBPMGJI)
	{
		return ((::System::Void(*)(::PVOID, ::PGDCEPOGNID*, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + HPNGHHGBIIF_MIGGKCKPLPP_OFFSET))(this, PHHDCIKMJBO, DNOHMBPMGJI);
	}
};
