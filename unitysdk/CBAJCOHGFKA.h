#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CBAJCOHGFKA_JDDLFNJMIKO_OFFSET UNITYSDK_OFFSET(0x837AE0)
#define CBAJCOHGFKA_NBNIGGHDMMM_OFFSET UNITYSDK_OFFSET(0x837BF0)
#define CBAJCOHGFKA_NCDBMEMIBID_OFFSET UNITYSDK_OFFSET(0x837C00)
#define CBAJCOHGFKA_PABANHGMFLP_OFFSET UNITYSDK_OFFSET(0x837BD0)

inline static constexpr unsigned int CBAJCOHGFKA_TypeDefinitionIndex = 83360;

struct alignas(4) CBAJCOHGFKA
{
	::System::Single HJJFNIJOBKB; // 0x10
	::System::Single GPPEEIPBFGP; // 0x14
	::UnityEngine::Vector3 FAIFJLNHLFD; // 0x18
	::UnityEngine::Vector3 ABPFDBELJCL; // 0x24
	::UnityEngine::Vector3 PMGIEEMJHIM; // 0x30

	::UnityEngine::Vector3 JDDLFNJMIKO()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAJCOHGFKA_JDDLFNJMIKO_OFFSET))(this);
	}

	::UnityEngine::Vector3 PABANHGMFLP()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAJCOHGFKA_PABANHGMFLP_OFFSET))(this);
	}

	::System::Single NBNIGGHDMMM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAJCOHGFKA_NBNIGGHDMMM_OFFSET))(this);
	}

	::UnityEngine::Vector3 NCDBMEMIBID()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAJCOHGFKA_NCDBMEMIBID_OFFSET))(this);
	}
};
