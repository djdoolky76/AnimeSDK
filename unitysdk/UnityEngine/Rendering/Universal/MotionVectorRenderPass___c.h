#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class MotionVectorRenderPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DD77E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD7800)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS___C__RENDER_B__24_0_OFFSET UNITYSDK_OFFSET(0x14DD7810)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MotionVectorRenderPass___c_TypeDefinitionIndex = 47748;

	class MotionVectorRenderPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass___c_TypeDefinitionIndex)->GetStaticField(0x29720, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__24_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass___c_TypeDefinitionIndex)->GetStaticField(0x29728, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _Render_b__24_0(::UnityEngine::Rendering::Universal::MotionVectorRenderPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::MotionVectorRenderPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS___C__RENDER_B__24_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
