#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define IMLGLEOINNC_GFLIGNCIHFA_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x14D712B0)
#define IMLGLEOINNC_GFLIGNCIHFA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D71400)

inline static constexpr unsigned int IMLGLEOINNC_GFLIGNCIHFA_TypeDefinitionIndex = 62027;

class IMLGLEOINNC_GFLIGNCIHFA : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* HPIOKLNBEGK; // 0x10
	::UnityEngine::Transform* KNKDNJJFMGB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLGLEOINNC_GFLIGNCIHFA__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLGLEOINNC_GFLIGNCIHFA_FJGEODACLDF_OFFSET))(this);
	}
};
