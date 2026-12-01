#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Plane.h"

#define FPFPDIFCDPM_DJJKBKFHFIE_OFFSET UNITYSDK_OFFSET(0x873B20)

inline static constexpr unsigned int FPFPDIFCDPM_TypeDefinitionIndex = 82255;

struct alignas(8) FPFPDIFCDPM
{
	::UnityEngine::Vector3 BFKMLCPMNKB; // 0x10
	::UnityEngine::Vector3 CBFAAACMPFB; // 0x1C
	::UnityEngine::Quaternion POANMFIHLFD; // 0x28
	::Il2CppArray<::UnityEngine::Vector3>* EGGAJFHIAKP; // 0x38

	::UnityEngine::Plane DJJKBKFHFIE()
	{
		return ((::UnityEngine::Plane(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFPDIFCDPM_DJJKBKFHFIE_OFFSET))(this);
	}
};
