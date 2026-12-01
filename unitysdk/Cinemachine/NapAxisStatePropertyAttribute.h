#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define CINEMACHINE_NAPAXISSTATEPROPERTYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x213B1410)

namespace Cinemachine
{
	inline static constexpr unsigned int NapAxisStatePropertyAttribute_TypeDefinitionIndex = 35234;

	class NapAxisStatePropertyAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_NAPAXISSTATEPROPERTYATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
