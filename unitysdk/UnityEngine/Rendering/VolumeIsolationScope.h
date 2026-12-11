#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_VOLUMEISOLATIONSCOPE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14CA95E0)
#define UNITYENGINE_RENDERING_VOLUMEISOLATIONSCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA95F0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VolumeIsolationScope_TypeDefinitionIndex = 54261;

	struct alignas(4) VolumeIsolationScope
	{
		::System::Void _ctor(::System::Boolean FF0D652B093FD362)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEISOLATIONSCOPE__CTOR_OFFSET))(this, FF0D652B093FD362);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEISOLATIONSCOPE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}
	};
}
