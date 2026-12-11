#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define UNITYENGINE_REFRESHRATE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1507FFD0)
#define UNITYENGINE_REFRESHRATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1507FEA0)
#define UNITYENGINE_REFRESHRATE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1507FFB0)
#define UNITYENGINE_REFRESHRATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1507FEE0)

namespace UnityEngine
{
	inline static constexpr unsigned int RefreshRate_TypeDefinitionIndex = 52591;

	struct alignas(4) RefreshRate
	{
		::System::UInt32 numerator; // 0x10
		::System::UInt32 denominator; // 0x14

		/*
		::System::Boolean Equals(::UnityEngine::RefreshRate EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RefreshRate))((::PBYTE)hIl2Cpp + UNITYENGINE_REFRESHRATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFRESHRATE_TOSTRING_OFFSET))(this);
		}

		::System::Double get_value()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFRESHRATE_GET_VALUE_OFFSET))(this);
		}

		/*
		::System::Int32 CompareTo(::UnityEngine::RefreshRate EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::RefreshRate))((::PBYTE)hIl2Cpp + UNITYENGINE_REFRESHRATE_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
