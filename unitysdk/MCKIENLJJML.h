#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKPHJJPIGND.h"
#include "unitysdk/DHEANIGLHHN.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class OEDGIJJIKDN;
namespace MoleMole { class UITowerDefenseMainPageController; }
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define MCKIENLJJML_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15D4CDA0)
#define MCKIENLJJML_CCLJOJCFDLJ_OFFSET UNITYSDK_OFFSET(0x15D4DA10)
#define MCKIENLJJML_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x15D4D530)
#define MCKIENLJJML_HCHBHBIINKJ_OFFSET UNITYSDK_OFFSET(0x15D4D480)
#define MCKIENLJJML_MDIANGPELMD_OFFSET UNITYSDK_OFFSET(0x15D4D740)
#define MCKIENLJJML_OMFNFOBCIJD_OFFSET UNITYSDK_OFFSET(0x15D4DB30)
#define MCKIENLJJML_POMJAOAKBJF_OFFSET UNITYSDK_OFFSET(0x15D4DCB0)
#define MCKIENLJJML_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x15D4CFA0)
#define MCKIENLJJML__CTOR_OFFSET UNITYSDK_OFFSET(0x15D4CA50)

inline static constexpr unsigned int MCKIENLJJML_TypeDefinitionIndex = 54577;

class MCKIENLJJML : public ::CKPHJJPIGND
{
public:
	::MoleMole::UITowerDefenseMainPageController* HPGFOGOCKGP; // 0x10
	::MoleMole::Battle::Entity* INOOILPPKAE; // 0x18
	::MoleMole::Battle::Entity* JJKIFOPMIJE; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UIButtonEx*>* NCDJFLENMPM; // 0x28
	::System::Int32 BGIFOMDJNLD; // 0x30
	::System::Int32 KPMFGODCOHN; // 0x34

	::System::Void _ctor(::MoleMole::UITowerDefenseMainPageController* MAGMJCJENDO, ::MoleMole::Battle::Entity* OOIDMIABLFB, ::MoleMole::Battle::Entity* OINGNNAIINC, ::System::Int32 BCAGDBPJBOP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UITowerDefenseMainPageController*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + MCKIENLJJML__CTOR_OFFSET))(this, MAGMJCJENDO, OOIDMIABLFB, OINGNNAIINC, BCAGDBPJBOP);
	}

	::OEDGIJJIKDN* APNOPDLLKKA()
	{
		return ((::OEDGIJJIKDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKIENLJJML_APNOPDLLKKA_OFFSET))(this);
	}

	::DHEANIGLHHN PPHPFGEBHAG(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::DHEANIGLHHN(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MCKIENLJJML_PPHPFGEBHAG_OFFSET))(this, APKNHGCKHGJ);
	}

	::OEDGIJJIKDN* HCHBHBIINKJ(::MoleMole::UITowerDefenseMainPageController* MAGMJCJENDO, ::UnityEngine::GameObject* IHPKHKLGBGD, ::System::Int32 POEGBGEFHLK, ::System::Int32 GKMOMGCGIDM)
	{
		return ((::OEDGIJJIKDN*(*)(::PVOID, ::MoleMole::UITowerDefenseMainPageController*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MCKIENLJJML_HCHBHBIINKJ_OFFSET))(this, MAGMJCJENDO, IHPKHKLGBGD, POEGBGEFHLK, GKMOMGCGIDM);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKIENLJJML_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void MDIANGPELMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKIENLJJML_MDIANGPELMD_OFFSET))(this);
	}

	::System::Void CCLJOJCFDLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKIENLJJML_CCLJOJCFDLJ_OFFSET))(this);
	}

	::System::Void OMFNFOBCIJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKIENLJJML_OMFNFOBCIJD_OFFSET))(this);
	}

	::System::Void POMJAOAKBJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKIENLJJML_POMJAOAKBJF_OFFSET))(this);
	}
};
