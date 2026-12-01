#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define NAPSTREAMINGPOISKIPSIGN__CTOR_OFFSET UNITYSDK_OFFSET(0x14D02B20)

inline static constexpr unsigned int NapStreamingPOISkipSign_TypeDefinitionIndex = 51833;

class NapStreamingPOISkipSign : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMINGPOISKIPSIGN__CTOR_OFFSET))(this);
	}
};
