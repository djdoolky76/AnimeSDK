#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define HALFRESOLULTIONCLOUDMARKER_AWAKE_OFFSET UNITYSDK_OFFSET(0xAFDC250)
#define HALFRESOLULTIONCLOUDMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0xAFDC230)

inline static constexpr unsigned int HalfResolultionCloudMarker_TypeDefinitionIndex = 5806;

class HalfResolultionCloudMarker : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALFRESOLULTIONCLOUDMARKER__CTOR_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALFRESOLULTIONCLOUDMARKER_AWAKE_OFFSET))(this);
	}
};
