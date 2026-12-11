#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/BuddyAllocation.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_PROBEALLOCATION_CREATE_OFFSET UNITYSDK_OFFSET(0x14ED04E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_PROBEALLOCATION_GET_DATAINDEX_OFFSET UNITYSDK_OFFSET(0x14ECFAD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_PROBEALLOCATION_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x14ECC450)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_PROBEALLOCATION_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x14ED3A90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeArrayManager_ProbeAllocation_TypeDefinitionIndex = 48305;

	struct alignas(4) ReflectionProbeArrayManager_ProbeAllocation
	{
		::System::Int32 arrayIndex; // 0x10
		::UnityEngine::Rendering::Universal::BuddyAllocation alloc; // 0x14

		::System::Int32 get_level()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_PROBEALLOCATION_GET_LEVEL_OFFSET))(this);
		}

		::System::Int32 get_dataIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_PROBEALLOCATION_GET_DATAINDEX_OFFSET))(this);
		}

		::System::Boolean get_isValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_PROBEALLOCATION_GET_ISVALID_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation Create()
		{
			return ((::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_PROBEALLOCATION_CREATE_OFFSET))();
		}
		*/
	};
}
