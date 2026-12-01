#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define UNITYENGINE_UI_OUTLINEEXMANAGER_JOBDATA_UPDATEANDGETDIRTYFLAGS_OFFSET UNITYSDK_OFFSET(0x9E0E00)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int OutlineExManager_JobData_TypeDefinitionIndex = 48280;

	struct alignas(4) OutlineExManager_JobData
	{
		::UnityEngine::Quaternion lastRotation; // 0x10
		::System::Boolean pendingSetMaterialDirty; // 0x20

		::System::Int32 UpdateAndGetDirtyFlags(::UnityEngine::Quaternion rotation)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXMANAGER_JOBDATA_UPDATEANDGETDIRTYFLAGS_OFFSET))(this, rotation);
		}
	};
}
