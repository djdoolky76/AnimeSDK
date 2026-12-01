#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKPHJJPIGND.h"
#include "unitysdk/DHEANIGLHHN.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"

class OEDGIJJIKDN;
namespace MoleMole { class UITowerDefenseMainPageController; }
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class GameObject; }

#define GKKOFPPFFEN_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x13A16570)
#define GKKOFPPFFEN_CCLJOJCFDLJ_OFFSET UNITYSDK_OFFSET(0x13A17400)
#define GKKOFPPFFEN_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x13A162B0)
#define GKKOFPPFFEN_GDICLHCKBBJ_OFFSET UNITYSDK_OFFSET(0x13A16120)
#define GKKOFPPFFEN_HCHBHBIINKJ_OFFSET UNITYSDK_OFFSET(0x13A16EB0)
#define GKKOFPPFFEN_HMOBDFNPNIF_OFFSET UNITYSDK_OFFSET(0x13A17130)
#define GKKOFPPFFEN_HPJADMHOFPK_OFFSET UNITYSDK_OFFSET(0x13A169C0)
#define GKKOFPPFFEN_LILKDANKADP_OFFSET UNITYSDK_OFFSET(0x13A16C00)
#define GKKOFPPFFEN_MDIANGPELMD_OFFSET UNITYSDK_OFFSET(0x13A15EF0)
#define GKKOFPPFFEN_OCABJCAGHON_OFFSET UNITYSDK_OFFSET(0x13A16A70)
#define GKKOFPPFFEN_PHGGDKNDPOH_OFFSET UNITYSDK_OFFSET(0x13A17070)
#define GKKOFPPFFEN_POMJAOAKBJF_OFFSET UNITYSDK_OFFSET(0x13A17280)
#define GKKOFPPFFEN_PPEKFJOFIIO_OFFSET UNITYSDK_OFFSET(0x13A17010)
#define GKKOFPPFFEN_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x13A16E00)
#define GKKOFPPFFEN__CTOR_OFFSET UNITYSDK_OFFSET(0x13A15E70)

inline static constexpr unsigned int GKKOFPPFFEN_TypeDefinitionIndex = 40985;

class GKKOFPPFFEN : public ::CKPHJJPIGND
{
public:
	::MoleMole::UITowerDefenseMainPageController* HPGFOGOCKGP; // 0x10
	::UnityEngine::GameObject* JMBFGDODPPB; // 0x18
	::UnityEngine::GameObject* JFFBBGAAIKK; // 0x20
	::MoleMole::Battle::Entity* EHNJBMGBKKB; // 0x28
	::UnityEngine::GameObject* GHEALIIACOL; // 0x30
	::System::Boolean PLADLDGEDKD; // 0x38

	::System::Void _ctor(::MoleMole::UITowerDefenseMainPageController* MAGMJCJENDO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UITowerDefenseMainPageController*))((::PBYTE)hIl2Cpp + GKKOFPPFFEN__CTOR_OFFSET))(this, MAGMJCJENDO);
	}

	::System::Void MDIANGPELMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_MDIANGPELMD_OFFSET))(this);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_DMNIOLOFGJL_OFFSET))(this);
	}

	::OEDGIJJIKDN* APNOPDLLKKA()
	{
		return ((::OEDGIJJIKDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_APNOPDLLKKA_OFFSET))(this);
	}

	::DHEANIGLHHN PPHPFGEBHAG(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::DHEANIGLHHN(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_PPHPFGEBHAG_OFFSET))(this, APKNHGCKHGJ);
	}

	::OEDGIJJIKDN* HCHBHBIINKJ(::MoleMole::UITowerDefenseMainPageController* MAGMJCJENDO, ::UnityEngine::GameObject* IHPKHKLGBGD, ::System::Int32 POEGBGEFHLK, ::System::Int32 GKMOMGCGIDM)
	{
		return ((::OEDGIJJIKDN*(*)(::PVOID, ::MoleMole::UITowerDefenseMainPageController*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_HCHBHBIINKJ_OFFSET))(this, MAGMJCJENDO, IHPKHKLGBGD, POEGBGEFHLK, GKMOMGCGIDM);
	}

	::System::Void PPEKFJOFIIO(::System::Int32 POEGBGEFHLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_PPEKFJOFIIO_OFFSET))(this, POEGBGEFHLK);
	}

	::System::Void LILKDANKADP(::MoleMole::Battle::Entity* OINGNNAIINC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_LILKDANKADP_OFFSET))(this, OINGNNAIINC);
	}

	::System::Void GDICLHCKBBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_GDICLHCKBBJ_OFFSET))(this);
	}

	::System::Boolean PHGGDKNDPOH(::UnityEngine::EventSystems::RaycastResult FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::EventSystems::RaycastResult))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_PHGGDKNDPOH_OFFSET))(this, FEJGHKDKIIL);
	}

	::OEDGIJJIKDN* HPJADMHOFPK()
	{
		return ((::OEDGIJJIKDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_HPJADMHOFPK_OFFSET))(this);
	}

	::System::Void HMOBDFNPNIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_HMOBDFNPNIF_OFFSET))(this);
	}

	::System::Void POMJAOAKBJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_POMJAOAKBJF_OFFSET))(this);
	}

	::System::Void CCLJOJCFDLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_CCLJOJCFDLJ_OFFSET))(this);
	}

	::OEDGIJJIKDN* OCABJCAGHON()
	{
		return ((::OEDGIJJIKDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKOFPPFFEN_OCABJCAGHON_OFFSET))(this);
	}
};
