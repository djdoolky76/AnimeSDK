#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GAAJKIEDCLK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13BEBB10)
#define GAAJKIEDCLK__CTOR_OFFSET UNITYSDK_OFFSET(0x13BEBB50)

inline static constexpr unsigned int GAAJKIEDCLK_TypeDefinitionIndex = 87780;

class GAAJKIEDCLK : public ::System::Object
{
public:
	::UnityEngine::Vector3 AMJFNDEBLMA; // 0x10
	::System::UInt32 MAIHFMOONFM; // 0x1C
	::System::UInt32 NBMNFNKBBGJ; // 0x20
	::UnityEngine::Vector3 JNMOPPJAKKJ; // 0x24
	::System::UInt32 EIBLLKAKAND; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAAJKIEDCLK__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAAJKIEDCLK_DISPOSE_OFFSET))(this);
	}
};
