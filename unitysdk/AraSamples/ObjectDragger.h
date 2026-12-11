#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define ARASAMPLES_OBJECTDRAGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x855C200)

namespace AraSamples
{
	inline static constexpr unsigned int ObjectDragger_TypeDefinitionIndex = 47162;

	class ObjectDragger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARASAMPLES_OBJECTDRAGGER__CTOR_OFFSET))(this);
		}
	};
}
