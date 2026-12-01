#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define ILEEADDBLHM_ECPKCOGLNIM_OFFSET UNITYSDK_OFFSET(0x80B530)
#define ILEEADDBLHM_GCLCLDLAIEL_OFFSET UNITYSDK_OFFSET(0x80B720)
#define ILEEADDBLHM_IAAJOFDIMIL_OFFSET UNITYSDK_OFFSET(0x80B390)
#define ILEEADDBLHM_JDDLFNJMIKO_OFFSET UNITYSDK_OFFSET(0x80B9E0)
#define ILEEADDBLHM_NBNIGGHDMMM_OFFSET UNITYSDK_OFFSET(0x80B580)
#define ILEEADDBLHM_NCDBMEMIBID_OFFSET UNITYSDK_OFFSET(0x80B3A0)
#define ILEEADDBLHM_NJCKEFJBFCG_OFFSET UNITYSDK_OFFSET(0x80B380)
#define ILEEADDBLHM_PABANHGMFLP_OFFSET UNITYSDK_OFFSET(0x80B590)

inline static constexpr unsigned int ILEEADDBLHM_TypeDefinitionIndex = 82941;

struct alignas(4) ILEEADDBLHM
{
	::System::Single HJJFNIJOBKB; // 0x10
	::UnityEngine::Vector2 FAIFJLNHLFD; // 0x14
	::System::Single GPPEEIPBFGP; // 0x1C
	::UnityEngine::Vector2 ABPFDBELJCL; // 0x20

	::UnityEngine::Vector2 NJCKEFJBFCG()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEEADDBLHM_NJCKEFJBFCG_OFFSET))(this);
	}

	::UnityEngine::Vector2 IAAJOFDIMIL()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEEADDBLHM_IAAJOFDIMIL_OFFSET))(this);
	}

	::UnityEngine::Vector2 NCDBMEMIBID()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEEADDBLHM_NCDBMEMIBID_OFFSET))(this);
	}

	::System::Boolean ECPKCOGLNIM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEEADDBLHM_ECPKCOGLNIM_OFFSET))(this);
	}

	::System::Single NBNIGGHDMMM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEEADDBLHM_NBNIGGHDMMM_OFFSET))(this);
	}

	::UnityEngine::Vector2 PABANHGMFLP()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEEADDBLHM_PABANHGMFLP_OFFSET))(this);
	}

	::System::Single GCLCLDLAIEL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEEADDBLHM_GCLCLDLAIEL_OFFSET))(this);
	}

	::UnityEngine::Vector2 JDDLFNJMIKO()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEEADDBLHM_JDDLFNJMIKO_OFFSET))(this);
	}
};
