#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class BFHFCOMHLJL;
namespace UnityEngine { class Material; }

#define GGMDHDBNNDC_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x74E230)
#define GGMDHDBNNDC__CTOR_OFFSET UNITYSDK_OFFSET(0x3BF7B0)

inline static constexpr unsigned int GGMDHDBNNDC_TypeDefinitionIndex = 64105;

struct alignas(8) GGMDHDBNNDC
{
	::BFHFCOMHLJL* BMGHOAPOMMH; // 0x10
	::System::Single AJNNMHKPOPD; // 0x18

	::System::Void _ctor(::BFHFCOMHLJL* PHHDCIKMJBO, ::System::Single KFMBAPKDPDL)
	{
		return ((::System::Void(*)(::PVOID, ::BFHFCOMHLJL*, ::System::Single))((::PBYTE)hIl2Cpp + GGMDHDBNNDC__CTOR_OFFSET))(this, PHHDCIKMJBO, KFMBAPKDPDL);
	}

	::System::Void FHCPOAENJDB(::UnityEngine::Material* PHDMHOKIMHO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + GGMDHDBNNDC_FHCPOAENJDB_OFFSET))(this, PHDMHOKIMHO);
	}
};
