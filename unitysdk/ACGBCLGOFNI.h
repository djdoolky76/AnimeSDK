#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define ACGBCLGOFNI_BJCJHJJNECA_OFFSET UNITYSDK_OFFSET(0x13A62120)
#define ACGBCLGOFNI_FPEPKGCHELE_OFFSET UNITYSDK_OFFSET(0x13A62140)
#define ACGBCLGOFNI_KNJNLFLFNOM_OFFSET UNITYSDK_OFFSET(0x13A62130)
#define ACGBCLGOFNI_LJAPEPDEAOF_OFFSET UNITYSDK_OFFSET(0x13A62110)
#define ACGBCLGOFNI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13A61F40)
#define ACGBCLGOFNI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A61E90)
#define ACGBCLGOFNI__CTOR_OFFSET UNITYSDK_OFFSET(0x13A62080)

inline static constexpr unsigned int ACGBCLGOFNI_TypeDefinitionIndex = 63386;

class ACGBCLGOFNI : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::GameObject* _PEIGOLJIAJI_k__BackingField; // 0x28
	::MoleMole::NotificationBadgeEx* _CNIJAJJANEO_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGBCLGOFNI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACGBCLGOFNI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void LJAPEPDEAOF(::MoleMole::NotificationBadgeEx* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadgeEx*))((::PBYTE)hIl2Cpp + ACGBCLGOFNI_LJAPEPDEAOF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGBCLGOFNI_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::GameObject* BJCJHJJNECA()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGBCLGOFNI_BJCJHJJNECA_OFFSET))(this);
	}

	::MoleMole::NotificationBadgeEx* KNJNLFLFNOM()
	{
		return ((::MoleMole::NotificationBadgeEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGBCLGOFNI_KNJNLFLFNOM_OFFSET))(this);
	}

	::System::Void FPEPKGCHELE(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ACGBCLGOFNI_FPEPKGCHELE_OFFSET))(this, HNKPIJBBEMN);
	}
};
