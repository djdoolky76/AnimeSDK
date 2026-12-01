#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define NICNFGJAJCH_LMMCKJNDBMD_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x11EEEEA0)
#define NICNFGJAJCH_LMMCKJNDBMD__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEEFF0)

inline static constexpr unsigned int NICNFGJAJCH_LMMCKJNDBMD_TypeDefinitionIndex = 95464;

class NICNFGJAJCH_LMMCKJNDBMD : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* KPCDMCLMKNB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NICNFGJAJCH_LMMCKJNDBMD__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NICNFGJAJCH_LMMCKJNDBMD_FJGEODACLDF_OFFSET))(this);
	}
};
