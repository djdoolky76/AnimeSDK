#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class CopyDepthPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DBB950)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBB970)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS___C__RENDER_B__30_0_OFFSET UNITYSDK_OFFSET(0x14DBB980)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CopyDepthPass___c_TypeDefinitionIndex = 47666;

	class CopyDepthPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__30_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CopyDepthPass___c_TypeDefinitionIndex)->GetStaticField(0x29550, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CopyDepthPass___c_TypeDefinitionIndex)->GetStaticField(0x29558, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _Render_b__30_0(::UnityEngine::Rendering::Universal::Internal::CopyDepthPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::CopyDepthPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS___C__RENDER_B__30_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
