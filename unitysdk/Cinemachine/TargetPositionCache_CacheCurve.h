#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cinemachine/TargetPositionCache_CacheCurve_Item.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD8A3860)

namespace Cinemachine
{
	inline static constexpr unsigned int TargetPositionCache_CacheCurve_TypeDefinitionIndex = 57144;

	class TargetPositionCache_CacheCurve : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* m_Cache; // 0x10
		::System::Single StepSize; // 0x18
		::System::Single StartTime; // 0x1C

		::Cinemachine::TargetPositionCache_CacheCurve_Item Evaluate(::System::Single E593720934ACDA9A)
		{
			return ((::Cinemachine::TargetPositionCache_CacheCurve_Item(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_EVALUATE_OFFSET))(this, E593720934ACDA9A);
		}
	};
}
