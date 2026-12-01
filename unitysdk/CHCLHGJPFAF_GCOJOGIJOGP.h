#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define CHCLHGJPFAF_GCOJOGIJOGP_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x184A5F40)
#define CHCLHGJPFAF_GCOJOGIJOGP__CTOR_OFFSET UNITYSDK_OFFSET(0x184A6530)

inline static constexpr unsigned int CHCLHGJPFAF_GCOJOGIJOGP_TypeDefinitionIndex = 53596;

class CHCLHGJPFAF_GCOJOGIJOGP : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* KGCMOPNJLDA; // 0x10
	::UnityEngine::Transform* EMCANLKKDCF; // 0x18
	::UnityEngine::Transform* JLGNINKKDOJ; // 0x20
	::UnityEngine::Transform* KKMCKFLFDEK; // 0x28
	::UnityEngine::Transform* FPBJHDKHJIB; // 0x30
	::UnityEngine::Transform* IBIEDJFDDJN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCLHGJPFAF_GCOJOGIJOGP__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCLHGJPFAF_GCOJOGIJOGP_FJGEODACLDF_OFFSET))(this);
	}
};
