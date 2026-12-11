#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/InspectorSort.h"
#include "unitysdk/UnityEngine/InspectorSortDirection.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define UNITYENGINE_INSPECTORORDERATTRIBUTE_GET_M_INSPECTORSORT_OFFSET UNITYSDK_OFFSET(0x1502C7A0)
#define UNITYENGINE_INSPECTORORDERATTRIBUTE_GET_M_SORTDIRECTION_OFFSET UNITYSDK_OFFSET(0x1502C7B0)

namespace UnityEngine
{
	inline static constexpr unsigned int InspectorOrderAttribute_TypeDefinitionIndex = 51968;

	class InspectorOrderAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::UnityEngine::InspectorSort _m_inspectorSort_k__BackingField; // 0x10
		::UnityEngine::InspectorSortDirection _m_sortDirection_k__BackingField; // 0x14

		::UnityEngine::InspectorSort get_m_inspectorSort()
		{
			return ((::UnityEngine::InspectorSort(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INSPECTORORDERATTRIBUTE_GET_M_INSPECTORSORT_OFFSET))(this);
		}

		::UnityEngine::InspectorSortDirection get_m_sortDirection()
		{
			return ((::UnityEngine::InspectorSortDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INSPECTORORDERATTRIBUTE_GET_M_SORTDIRECTION_OFFSET))(this);
		}
	};
}
