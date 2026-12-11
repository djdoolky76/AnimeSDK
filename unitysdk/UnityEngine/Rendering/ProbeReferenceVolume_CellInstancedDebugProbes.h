#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELLINSTANCEDDEBUGPROBES__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA3800)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeReferenceVolume_CellInstancedDebugProbes_TypeDefinitionIndex = 54240;

	class ProbeReferenceVolume_CellInstancedDebugProbes : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::MaterialPropertyBlock*>* props; // 0x10
		::System::Collections::Generic::List_1<::Il2CppArray<::UnityEngine::Matrix4x4>*>* probeBuffers; // 0x18
		::System::Collections::Generic::List_1<::Il2CppArray<::UnityEngine::Matrix4x4>*>* offsetBuffers; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELLINSTANCEDDEBUGPROBES__CTOR_OFFSET))(this);
		}
	};
}
