#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define IBKHKNKFBLL_MDMLEHFFKKG_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0xD035360)
#define IBKHKNKFBLL_MDMLEHFFKKG__CTOR_OFFSET UNITYSDK_OFFSET(0xD0355A0)

inline static constexpr unsigned int IBKHKNKFBLL_MDMLEHFFKKG_TypeDefinitionIndex = 47576;

class IBKHKNKFBLL_MDMLEHFFKKG : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* HPIOKLNBEGK; // 0x10
	::UnityEngine::Transform* KNKDNJJFMGB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKHKNKFBLL_MDMLEHFFKKG__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKHKNKFBLL_MDMLEHFFKKG_FJGEODACLDF_OFFSET))(this);
	}
};
