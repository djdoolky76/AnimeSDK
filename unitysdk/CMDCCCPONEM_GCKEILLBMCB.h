#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define CMDCCCPONEM_GCKEILLBMCB_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x176366D0)
#define CMDCCCPONEM_GCKEILLBMCB__CTOR_OFFSET UNITYSDK_OFFSET(0x17636820)

inline static constexpr unsigned int CMDCCCPONEM_GCKEILLBMCB_TypeDefinitionIndex = 77672;

class CMDCCCPONEM_GCKEILLBMCB : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* KOOIFFOLDEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDCCCPONEM_GCKEILLBMCB__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDCCCPONEM_GCKEILLBMCB_FJGEODACLDF_OFFSET))(this);
	}
};
