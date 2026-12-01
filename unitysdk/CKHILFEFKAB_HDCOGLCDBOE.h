#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define CKHILFEFKAB_HDCOGLCDBOE_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x18383040)
#define CKHILFEFKAB_HDCOGLCDBOE__CTOR_OFFSET UNITYSDK_OFFSET(0x18383190)

inline static constexpr unsigned int CKHILFEFKAB_HDCOGLCDBOE_TypeDefinitionIndex = 50812;

class CKHILFEFKAB_HDCOGLCDBOE : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* AHEBKALJEBA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHILFEFKAB_HDCOGLCDBOE__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHILFEFKAB_HDCOGLCDBOE_FJGEODACLDF_OFFSET))(this);
	}
};
