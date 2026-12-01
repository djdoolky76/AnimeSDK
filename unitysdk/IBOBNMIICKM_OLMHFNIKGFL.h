#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define IBOBNMIICKM_OLMHFNIKGFL_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x18B343C0)
#define IBOBNMIICKM_OLMHFNIKGFL__CTOR_OFFSET UNITYSDK_OFFSET(0x18B34510)

inline static constexpr unsigned int IBOBNMIICKM_OLMHFNIKGFL_TypeDefinitionIndex = 39603;

class IBOBNMIICKM_OLMHFNIKGFL : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* PAOJBEOAIFD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOBNMIICKM_OLMHFNIKGFL__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOBNMIICKM_OLMHFNIKGFL_FJGEODACLDF_OFFSET))(this);
	}
};
