#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class OHDFHIABCFI;

#define ECFDMIDOFGK_MPJGHFLDFBH_OFFSET UNITYSDK_OFFSET(0x1DCA0570)

inline static constexpr unsigned int ECFDMIDOFGK_TypeDefinitionIndex = 41601;

class ECFDMIDOFGK : public ::System::Object
{
public:
	static ::UnityEngine::Vector3 MPJGHFLDFBH(::OHDFHIABCFI* KOFKKEJKDDI)
	{
		return ((::UnityEngine::Vector3(*)(::OHDFHIABCFI*))((::PBYTE)hIl2Cpp + ECFDMIDOFGK_MPJGHFLDFBH_OFFSET))(KOFKKEJKDDI);
	}
};
