#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_XR_XRMESHSUBSYSTEM_MESHTRANSFORMLIST_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x15348620)
#define UNITYENGINE_XR_XRMESHSUBSYSTEM_MESHTRANSFORMLIST_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15348610)

namespace UnityEngine::XR
{
	inline static constexpr unsigned int XRMeshSubsystem_MeshTransformList_TypeDefinitionIndex = 61279;

	struct alignas(4) XRMeshSubsystem_MeshTransformList
	{
		::System::IntPtr m_Self; // 0x10

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_XRMESHSUBSYSTEM_MESHTRANSFORMLIST_DISPOSE_OFFSET))(this);
		}

		static ::System::Void Dispose_1(::System::IntPtr A8BA3DF72DCA74F3)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_XRMESHSUBSYSTEM_MESHTRANSFORMLIST_DISPOSE_1_OFFSET))(A8BA3DF72DCA74F3);
		}
	};
}
