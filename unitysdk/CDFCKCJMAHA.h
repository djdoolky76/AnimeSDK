#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EADLOHEMAFK.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CDFCKCJMAHA_EFJJCNAAEEP_OFFSET UNITYSDK_OFFSET(0x17BC5CF0)
#define CDFCKCJMAHA_OLECIGHIABN_OFFSET UNITYSDK_OFFSET(0x17BC5CD0)
#define CDFCKCJMAHA__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC5D00)

inline static constexpr unsigned int CDFCKCJMAHA_TypeDefinitionIndex = 49918;

class CDFCKCJMAHA : public ::EADLOHEMAFK
{
public:
	::UnityEngine::Vector3 _NIIHMJONALD_k__BackingField; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 HGPMHHLBDIO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CDFCKCJMAHA__CTOR_OFFSET))(this, HGPMHHLBDIO);
	}

	::UnityEngine::Vector3 OLECIGHIABN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFCKCJMAHA_OLECIGHIABN_OFFSET))(this);
	}

	::System::Boolean EFJJCNAAEEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFCKCJMAHA_EFJJCNAAEEP_OFFSET))(this);
	}
};
