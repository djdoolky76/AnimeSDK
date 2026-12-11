#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class PVFeature_GreenOpaqueSnapshotPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENOPAQUESNAPSHOTPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E134B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENOPAQUESNAPSHOTPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E134F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENOPAQUESNAPSHOTPASS___C__RECORDRENDERGRAPH_B__3_0_OFFSET UNITYSDK_OFFSET(0x14E13500)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_GreenOpaqueSnapshotPass___c_TypeDefinitionIndex = 47840;

	class PVFeature_GreenOpaqueSnapshotPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_GreenOpaqueSnapshotPass___c_TypeDefinitionIndex)->GetStaticField(0x29750, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__3_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_GreenOpaqueSnapshotPass___c_TypeDefinitionIndex)->GetStaticField(0x29758, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENOPAQUESNAPSHOTPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENOPAQUESNAPSHOTPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__3_0(::UnityEngine::Rendering::Universal::PVFeature_GreenOpaqueSnapshotPass_PassData* AC63F4234E5AC364, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PVFeature_GreenOpaqueSnapshotPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENOPAQUESNAPSHOTPASS___C__RECORDRENDERGRAPH_B__3_0_OFFSET))(this, AC63F4234E5AC364, EFF8DE3240CAF48C);
		}
	};
}
