#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBLDMNDCCE.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BEDHEJIKLKK;
namespace MoleMole::Config { class PhotoCameraModeOverride; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define EBLKEMDCCNB_ABIIPHIDAPM_OFFSET UNITYSDK_OFFSET(0x19B6A320)
#define EBLKEMDCCNB_AHDOBJAMGAL_OFFSET UNITYSDK_OFFSET(0x19B6A380)
#define EBLKEMDCCNB_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x19B6A240)
#define EBLKEMDCCNB_HDIEAPNOCBO_OFFSET UNITYSDK_OFFSET(0x19B6A2D0)
#define EBLKEMDCCNB_IHOPNAHGCOH_OFFSET UNITYSDK_OFFSET(0x19B6A470)
#define EBLKEMDCCNB_MKEJGDLLDID_OFFSET UNITYSDK_OFFSET(0x19B6A280)
#define EBLKEMDCCNB_ONDRAG_OFFSET UNITYSDK_OFFSET(0x19B6A420)
#define EBLKEMDCCNB_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x19B6A3C0)
#define EBLKEMDCCNB__CTOR_OFFSET UNITYSDK_OFFSET(0x19B6A4D0)

inline static constexpr unsigned int EBLKEMDCCNB_TypeDefinitionIndex = 67209;

class EBLKEMDCCNB : public ::NDBLDMNDCCE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLKEMDCCNB__CTOR_OFFSET))(this);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLKEMDCCNB_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Void MKEJGDLLDID(::BEDHEJIKLKK* NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::BEDHEJIKLKK*))((::PBYTE)hIl2Cpp + EBLKEMDCCNB_MKEJGDLLDID_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Void HDIEAPNOCBO(::MoleMole::Config::PhotoCameraModeOverride* KMDCEKGFMFL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PhotoCameraModeOverride*))((::PBYTE)hIl2Cpp + EBLKEMDCCNB_HDIEAPNOCBO_OFFSET))(this, KMDCEKGFMFL);
	}

	::System::Void ABIIPHIDAPM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EBLKEMDCCNB_ABIIPHIDAPM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void AHDOBJAMGAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLKEMDCCNB_AHDOBJAMGAL_OFFSET))(this);
	}

	::System::Boolean PPHPFGEBHAG(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + EBLKEMDCCNB_PPHPFGEBHAG_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::UnityEngine::Vector2 MNJCGLMKDBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + EBLKEMDCCNB_ONDRAG_OFFSET))(this, ALOJNMGCDDN, MNJCGLMKDBI);
	}

	::System::Void IHOPNAHGCOH(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::System::Single GENOCICFIBH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::System::Single))((::PBYTE)hIl2Cpp + EBLKEMDCCNB_IHOPNAHGCOH_OFFSET))(this, ALOJNMGCDDN, GENOCICFIBH);
	}
};
