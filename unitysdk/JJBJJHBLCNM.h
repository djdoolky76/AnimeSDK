#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define JJBJJHBLCNM_LONPOCPEKMN_OFFSET UNITYSDK_OFFSET(0x17880FF0)
#define JJBJJHBLCNM__CTOR_OFFSET UNITYSDK_OFFSET(0x17881200)

inline static constexpr unsigned int JJBJJHBLCNM_TypeDefinitionIndex = 68713;

class JJBJJHBLCNM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBJJHBLCNM__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 LONPOCPEKMN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBJJHBLCNM_LONPOCPEKMN_OFFSET))(this);
	}
};
