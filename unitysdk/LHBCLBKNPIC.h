#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LHBCLBKNPIC_AJOMMLMNCJP_OFFSET UNITYSDK_OFFSET(0x74FD70)
#define LHBCLBKNPIC_GMGJHNADPMD_OFFSET UNITYSDK_OFFSET(0x74FCE0)

inline static constexpr unsigned int LHBCLBKNPIC_TypeDefinitionIndex = 80676;

struct alignas(4) LHBCLBKNPIC
{
	::UnityEngine::Vector3 OHPOCBAMDOL; // 0x10
	::UnityEngine::Quaternion NJJFHFPELPB; // 0x1C
	::UnityEngine::Vector3 BHGFEANAMDC; // 0x2C
	::UnityEngine::Quaternion DHKNOAEHFGH; // 0x38
	::UnityEngine::Vector3 EIOECOANIMM; // 0x48
	::System::Single GIAPJIJPLND; // 0x54

	::UnityEngine::Vector3 GMGJHNADPMD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBCLBKNPIC_GMGJHNADPMD_OFFSET))(this);
	}

	::UnityEngine::Quaternion AJOMMLMNCJP()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBCLBKNPIC_AJOMMLMNCJP_OFFSET))(this);
	}
};
