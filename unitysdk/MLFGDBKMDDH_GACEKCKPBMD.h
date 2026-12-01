#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define MLFGDBKMDDH_GACEKCKPBMD_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x149145B0)
#define MLFGDBKMDDH_GACEKCKPBMD__CTOR_OFFSET UNITYSDK_OFFSET(0x14914700)

inline static constexpr unsigned int MLFGDBKMDDH_GACEKCKPBMD_TypeDefinitionIndex = 90361;

class MLFGDBKMDDH_GACEKCKPBMD : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* FMAGLIGLLKB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFGDBKMDDH_GACEKCKPBMD__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFGDBKMDDH_GACEKCKPBMD_FJGEODACLDF_OFFSET))(this);
	}
};
