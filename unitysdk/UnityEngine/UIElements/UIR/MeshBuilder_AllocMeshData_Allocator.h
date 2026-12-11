#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/UIElements/UIR/MeshBuilder_AllocMeshData.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { class MeshWriteData; }

#define UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER_ALLOCMESHDATA_ALLOCATOR_INVOKE_OFFSET UNITYSDK_OFFSET(0x1522CBC0)
#define UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER_ALLOCMESHDATA_ALLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1522CB50)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int MeshBuilder_AllocMeshData_Allocator_TypeDefinitionIndex = 48884;

	class MeshBuilder_AllocMeshData_Allocator : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER_ALLOCMESHDATA_ALLOCATOR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::UnityEngine::UIElements::MeshWriteData* Invoke(::System::UInt32 EEEFEBFF36098250, ::System::UInt32 BBC74B5BEEC3F16D, ::UnityEngine::UIElements::UIR::MeshBuilder_AllocMeshData& A858D1D0B61ED4FC)
		{
			return ((::UnityEngine::UIElements::MeshWriteData*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::UnityEngine::UIElements::UIR::MeshBuilder_AllocMeshData&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER_ALLOCMESHDATA_ALLOCATOR_INVOKE_OFFSET))(this, EEEFEBFF36098250, BBC74B5BEEC3F16D, A858D1D0B61ED4FC);
		}
	};
}
