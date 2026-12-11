#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class HiZCullingPersistentData_HiZTestingResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA_ALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14D52C30)
#define UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA_DEALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14D52C70)
#define UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D52C40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HiZCullingPersistentData_TypeDefinitionIndex = 47388;

	class HiZCullingPersistentData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::HiZCullingPersistentData_HiZTestingResources* m_HizTestingShaderBindings; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean AllocateTargets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA_ALLOCATETARGETS_OFFSET))(this);
		}

		::System::Void DeallocateTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA_DEALLOCATETARGETS_OFFSET))(this);
		}
	};
}
