#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define FLLKMNNPCEJ_PFIFICHIAPF_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x17BB90F0)
#define FLLKMNNPCEJ_PFIFICHIAPF__CTOR_OFFSET UNITYSDK_OFFSET(0x17BB9240)

inline static constexpr unsigned int FLLKMNNPCEJ_PFIFICHIAPF_TypeDefinitionIndex = 61687;

class FLLKMNNPCEJ_PFIFICHIAPF : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* ODFNNOOEMHC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLKMNNPCEJ_PFIFICHIAPF__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLKMNNPCEJ_PFIFICHIAPF_FJGEODACLDF_OFFSET))(this);
	}
};
