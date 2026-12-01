#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EnvVolumeFogController;
class LMFCMMCLHCM;
class VideoLightSync;
namespace MoleMole { class MonoCinemaCameraConfig; }
namespace MoleMole { class MonoCinemaCameraLightConfig; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define CDFDMLEDFDB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15434C90)
#define CDFDMLEDFDB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15434970)
#define CDFDMLEDFDB__CTOR_OFFSET UNITYSDK_OFFSET(0x15434C80)

inline static constexpr unsigned int CDFDMLEDFDB_TypeDefinitionIndex = 43905;

class CDFDMLEDFDB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Camera* LMMNBIDOOHK; // 0x18
	::MoleMole::MonoCinemaCameraConfig* EIALBAEBCJF; // 0x20
	::EnvVolumeFogController* KCMJGPIMAKG; // 0x28
	::UnityEngine::Camera* HEOELPBDHKH; // 0x30
	::MoleMole::MonoCinemaCameraConfig* BAJAOFENEIC; // 0x38
	::UnityEngine::Transform* CBAHMHCMFLA; // 0x40
	::UnityEngine::Transform* HBHDMCADAMN; // 0x48
	::UnityEngine::GameObject* LMCMDHFCKPD; // 0x50
	::UnityEngine::Transform* BDALCFFFNBK; // 0x58
	::UnityEngine::Transform* KGOJPNEKKEH; // 0x60
	::UnityEngine::Transform* JKKJMDJKEHB; // 0x68
	::UnityEngine::Transform* GKIKLGMDOIM; // 0x70
	::UnityEngine::Transform* IMBBBGFGOHG; // 0x78
	::UnityEngine::Animator* BAMBGODFGMD; // 0x80
	::UnityEngine::Transform* GHMDAILCKLG; // 0x88
	::UnityEngine::Transform* GHLEPNHHKDB; // 0x90
	::UnityEngine::GameObject* HLIFIBHPJLA; // 0x98
	::UnityEngine::Camera* NMNJAEEDHMA; // 0xA0
	::MoleMole::MonoCinemaCameraConfig* FHOOFOBPAAF; // 0xA8
	::UnityEngine::GameObject* CCGNOJMNGAN; // 0xB0
	::VideoLightSync* IEHEOBMONNO; // 0xB8
	::UnityEngine::Transform* MEFGJPBFJEH; // 0xC0
	::UnityEngine::Transform* GECONLHLPBL; // 0xC8
	::UnityEngine::Transform* LNBAILMHMKB; // 0xD0
	::MoleMole::MonoCinemaCameraLightConfig* JOGOANENHOL; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFDMLEDFDB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDFDMLEDFDB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDFDMLEDFDB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
