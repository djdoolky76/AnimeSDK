#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoTowerHolderObject_FLNPGPOJDNN.h"
#include "unitysdk/PENIBOJOCMB.h"
#include "unitysdk/DHEANIGLHHN.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

namespace MoleMole { class UITowerDefenseMainPageController; }
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define GLPHDEODFDG_CBAHDPJJGDD_OFFSET UNITYSDK_OFFSET(0x1888C2C0)
#define GLPHDEODFDG_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x1888CBE0)
#define GLPHDEODFDG_EFFJPLKINKI_OFFSET UNITYSDK_OFFSET(0x1888C840)
#define GLPHDEODFDG_HFAEEGJALFJ_OFFSET UNITYSDK_OFFSET(0x1888C400)
#define GLPHDEODFDG_HJLPMJJJMDK_OFFSET UNITYSDK_OFFSET(0x1888C5C0)
#define GLPHDEODFDG_JLOFFPBGEJG_OFFSET UNITYSDK_OFFSET(0x1888CD00)
#define GLPHDEODFDG_KHOLMNCPEKF_OFFSET UNITYSDK_OFFSET(0x1888CB90)
#define GLPHDEODFDG_MDIANGPELMD_OFFSET UNITYSDK_OFFSET(0x1888CC40)
#define GLPHDEODFDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1888C270)

inline static constexpr unsigned int GLPHDEODFDG_TypeDefinitionIndex = 63352;

class GLPHDEODFDG : public ::PENIBOJOCMB
{
public:
	::UnityEngine::GameObject* LNKBMILNMEK; // 0x30
	::System::Int32 OBFBMJCCPKE; // 0x38
	::System::Int32 LPAAPDKOJJH; // 0x3C

	::System::Void _ctor(::MoleMole::UITowerDefenseMainPageController* MAGMJCJENDO, ::UnityEngine::GameObject* IHPKHKLGBGD, ::System::Int32 POEGBGEFHLK, ::System::Int32 GKMOMGCGIDM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UITowerDefenseMainPageController*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GLPHDEODFDG__CTOR_OFFSET))(this, MAGMJCJENDO, IHPKHKLGBGD, POEGBGEFHLK, GKMOMGCGIDM);
	}

	::DHEANIGLHHN HFAEEGJALFJ(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::DHEANIGLHHN(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + GLPHDEODFDG_HFAEEGJALFJ_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void EFFJPLKINKI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GLPHDEODFDG_EFFJPLKINKI_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void KHOLMNCPEKF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GLPHDEODFDG_KHOLMNCPEKF_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPHDEODFDG_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void MDIANGPELMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPHDEODFDG_MDIANGPELMD_OFFSET))(this);
	}

	static ::System::Boolean JLOFFPBGEJG(::MoleMole::Battle::Entity* OINGNNAIINC, ::MoleMole::MonoTowerHolderObject_FLNPGPOJDNN OLDDBBIDNBN)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::MonoTowerHolderObject_FLNPGPOJDNN))((::PBYTE)hIl2Cpp + GLPHDEODFDG_JLOFFPBGEJG_OFFSET))(OINGNNAIINC, OLDDBBIDNBN);
	}

	::DHEANIGLHHN HJLPMJJJMDK()
	{
		return ((::DHEANIGLHHN(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPHDEODFDG_HJLPMJJJMDK_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* CBAHDPJJGDD(::MoleMole::UITowerDefenseMainPageController* MAGMJCJENDO, ::System::Int32 POEGBGEFHLK)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::MoleMole::UITowerDefenseMainPageController*, ::System::Int32))((::PBYTE)hIl2Cpp + GLPHDEODFDG_CBAHDPJJGDD_OFFSET))(MAGMJCJENDO, POEGBGEFHLK);
	}
};
