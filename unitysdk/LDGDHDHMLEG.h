#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RVO/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LDGDHDHMLEG_EEDKIJNMGHM_OFFSET UNITYSDK_OFFSET(0x180C6780)
#define LDGDHDHMLEG_IGPOCDDFKAJ_OFFSET UNITYSDK_OFFSET(0x180C66F0)

inline static constexpr unsigned int LDGDHDHMLEG_TypeDefinitionIndex = 40354;

class LDGDHDHMLEG : public ::System::Object
{
public:
	static ::UnityEngine::Vector3 IGPOCDDFKAJ(::RVO::Vector2 ONFHHJELJBN, ::System::Single NOIBMFMJHLC)
	{
		return ((::UnityEngine::Vector3(*)(::RVO::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + LDGDHDHMLEG_IGPOCDDFKAJ_OFFSET))(ONFHHJELJBN, NOIBMFMJHLC);
	}

	static ::RVO::Vector2 EEDKIJNMGHM(::UnityEngine::Vector3 ONFHHJELJBN)
	{
		return ((::RVO::Vector2(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LDGDHDHMLEG_EEDKIJNMGHM_OFFSET))(ONFHHJELJBN);
	}
};
