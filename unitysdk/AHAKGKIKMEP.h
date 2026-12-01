#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOPELCCNGOC.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AHAKGKIKMEP_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x7E7400)

inline static constexpr unsigned int AHAKGKIKMEP_TypeDefinitionIndex = 84705;

struct alignas(4) AHAKGKIKMEP
{
	::KOPELCCNGOC AKELDGLLCBE; // 0x10
	::KOPELCCNGOC LJFFHMIKOLG; // 0x30

	::System::Single APNOPDLLKKA(::UnityEngine::Vector3 HDFHOHFEDAG, ::System::Single JIFKLPMPILA, ::System::Single DGIMGMGGPFL, ::System::Single BPCKOCKHEAF, ::System::Single EHGFNNNPKCE)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AHAKGKIKMEP_APNOPDLLKKA_OFFSET))(this, HDFHOHFEDAG, JIFKLPMPILA, DGIMGMGGPFL, BPCKOCKHEAF, EHGFNNNPKCE);
	}
};
