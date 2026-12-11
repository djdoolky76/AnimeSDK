#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define UNITYENGINE_SPACEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15095EE0)
#define UNITYENGINE_SPACEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15095ED0)

namespace UnityEngine
{
	inline static constexpr unsigned int SpaceAttribute_TypeDefinitionIndex = 52851;

	class SpaceAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Single height; // 0x10

		::System::Void _ctor(::System::Single FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPACEATTRIBUTE__CTOR_OFFSET))(this, FD358CE667466C93);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPACEATTRIBUTE__CTOR_1_OFFSET))(this);
		}
	};
}
