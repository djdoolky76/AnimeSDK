#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_AI_NAVMESHQUERYFILTER_GET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0x1500AF00)
#define UNITYENGINE_AI_NAVMESHQUERYFILTER_GET_AREAMASK_OFFSET UNITYSDK_OFFSET(0x1500AF10)
#define UNITYENGINE_AI_NAVMESHQUERYFILTER_GET_COSTS_OFFSET UNITYSDK_OFFSET(0x1500AF20)
#define UNITYENGINE_AI_NAVMESHQUERYFILTER_SETAREACOST_OFFSET UNITYSDK_OFFSET(0x1500AA90)
#define UNITYENGINE_AI_NAVMESHQUERYFILTER_SET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0x1500AA80)
#define UNITYENGINE_AI_NAVMESHQUERYFILTER_SET_AREAMASK_OFFSET UNITYSDK_OFFSET(0x1500AEE0)
#define UNITYENGINE_AI_NAVMESHQUERYFILTER_SET_COSTS_OFFSET UNITYSDK_OFFSET(0x1500AEF0)

namespace UnityEngine::AI
{
	inline static constexpr unsigned int NavMeshQueryFilter_TypeDefinitionIndex = 61061;

	struct alignas(8) NavMeshQueryFilter
	{
		::Il2CppArray<::System::Single>* _costs_k__BackingField; // 0x10
		::System::Int32 _areaMask_k__BackingField; // 0x18
		::System::Int32 _agentTypeID_k__BackingField; // 0x1C

		::System::Void set_agentTypeID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHQUERYFILTER_SET_AGENTTYPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetAreaCost(::System::Int32 FC12AA3595566414, ::System::Single F751DC2210EF5E40)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHQUERYFILTER_SETAREACOST_OFFSET))(this, FC12AA3595566414, F751DC2210EF5E40);
		}

		::System::Void set_areaMask(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHQUERYFILTER_SET_AREAMASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_costs(::Il2CppArray<::System::Single>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHQUERYFILTER_SET_COSTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_agentTypeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHQUERYFILTER_GET_AGENTTYPEID_OFFSET))(this);
		}

		::System::Int32 get_areaMask()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHQUERYFILTER_GET_AREAMASK_OFFSET))(this);
		}

		::Il2CppArray<::System::Single>* get_costs()
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHQUERYFILTER_GET_COSTS_OFFSET))(this);
		}
	};
}
