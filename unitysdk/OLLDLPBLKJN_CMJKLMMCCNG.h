#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define OLLDLPBLKJN_CMJKLMMCCNG_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x15903F40)
#define OLLDLPBLKJN_CMJKLMMCCNG__CTOR_OFFSET UNITYSDK_OFFSET(0x15904090)

inline static constexpr unsigned int OLLDLPBLKJN_CMJKLMMCCNG_TypeDefinitionIndex = 74804;

class OLLDLPBLKJN_CMJKLMMCCNG : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLDLPBLKJN_CMJKLMMCCNG__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLDLPBLKJN_CMJKLMMCCNG_FJGEODACLDF_OFFSET))(this);
	}
};
