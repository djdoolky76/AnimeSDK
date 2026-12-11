#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/XR/MeshGenerationResult.h"

namespace System { template <typename T> class Action_1; }

#define UNITYENGINE_XR_XRMESHSUBSYSTEM_INVOKEMESHREADYDELEGATE_OFFSET UNITYSDK_OFFSET(0x153485C0)
#define UNITYENGINE_XR_XRMESHSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15348600)

namespace UnityEngine::XR
{
	inline static constexpr unsigned int XRMeshSubsystem_TypeDefinitionIndex = 61280;

	class XRMeshSubsystem
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_XRMESHSUBSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Void InvokeMeshReadyDelegate(::UnityEngine::XR::MeshGenerationResult EA4F97DD668BF1E6, ::System::Action_1<::UnityEngine::XR::MeshGenerationResult>* A018D02D2D382C74)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::XR::MeshGenerationResult, ::System::Action_1<::UnityEngine::XR::MeshGenerationResult>*))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_XRMESHSUBSYSTEM_INVOKEMESHREADYDELEGATE_OFFSET))(this, EA4F97DD668BF1E6, A018D02D2D382C74);
		}
	};
}
