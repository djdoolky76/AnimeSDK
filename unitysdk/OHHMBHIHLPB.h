#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKPHJJPIGND.h"
#include "unitysdk/DHEANIGLHHN.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class OEDGIJJIKDN;
namespace MoleMole { class UITowerDefenseMainPageController; }
namespace UnityEngine { class GameObject; }

#define OHHMBHIHLPB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1C5B7F00)
#define OHHMBHIHLPB_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x1C5B87B0)
#define OHHMBHIHLPB_HCHBHBIINKJ_OFFSET UNITYSDK_OFFSET(0x1C5B8910)
#define OHHMBHIHLPB_MDIANGPELMD_OFFSET UNITYSDK_OFFSET(0x1C5B8670)
#define OHHMBHIHLPB_NNCACMAFFMC_OFFSET UNITYSDK_OFFSET(0x1C5B80B0)
#define OHHMBHIHLPB_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x1C5B85C0)
#define OHHMBHIHLPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5B7EE0)

inline static constexpr unsigned int OHHMBHIHLPB_TypeDefinitionIndex = 95457;

class OHHMBHIHLPB : public ::CKPHJJPIGND
{
public:
	::MoleMole::UITowerDefenseMainPageController* HPGFOGOCKGP; // 0x10
	::UnityEngine::GameObject* LNKBMILNMEK; // 0x18
	::System::Int32 OBFBMJCCPKE; // 0x20
	::System::Single PBICLPPGGNJ; // 0x24
	::System::Int32 LPAAPDKOJJH; // 0x28

	::System::Void _ctor(::MoleMole::UITowerDefenseMainPageController* MAGMJCJENDO, ::UnityEngine::GameObject* IHPKHKLGBGD, ::System::Int32 POEGBGEFHLK, ::System::Int32 GKMOMGCGIDM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UITowerDefenseMainPageController*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OHHMBHIHLPB__CTOR_OFFSET))(this, MAGMJCJENDO, IHPKHKLGBGD, POEGBGEFHLK, GKMOMGCGIDM);
	}

	::OEDGIJJIKDN* APNOPDLLKKA()
	{
		return ((::OEDGIJJIKDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHMBHIHLPB_APNOPDLLKKA_OFFSET))(this);
	}

	::DHEANIGLHHN PPHPFGEBHAG(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::DHEANIGLHHN(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + OHHMBHIHLPB_PPHPFGEBHAG_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void MDIANGPELMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHMBHIHLPB_MDIANGPELMD_OFFSET))(this);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHMBHIHLPB_DMNIOLOFGJL_OFFSET))(this);
	}

	::OEDGIJJIKDN* HCHBHBIINKJ(::MoleMole::UITowerDefenseMainPageController* MAGMJCJENDO, ::UnityEngine::GameObject* IHPKHKLGBGD, ::System::Int32 POEGBGEFHLK, ::System::Int32 GKMOMGCGIDM)
	{
		return ((::OEDGIJJIKDN*(*)(::PVOID, ::MoleMole::UITowerDefenseMainPageController*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OHHMBHIHLPB_HCHBHBIINKJ_OFFSET))(this, MAGMJCJENDO, IHPKHKLGBGD, POEGBGEFHLK, GKMOMGCGIDM);
	}

	::System::Void NNCACMAFFMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHMBHIHLPB_NNCACMAFFMC_OFFSET))(this);
	}
};
