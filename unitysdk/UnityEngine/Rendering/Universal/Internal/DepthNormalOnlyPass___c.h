#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class DepthNormalOnlyPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E87210)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E87250)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS___C__RENDER_B__34_0_OFFSET UNITYSDK_OFFSET(0x14E87260)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DepthNormalOnlyPass___c_TypeDefinitionIndex = 48165;

	class DepthNormalOnlyPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DepthNormalOnlyPass___c_TypeDefinitionIndex)->GetStaticField(0x29B18, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__34_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DepthNormalOnlyPass___c_TypeDefinitionIndex)->GetStaticField(0x29B20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _Render_b__34_0(::UnityEngine::Rendering::Universal::Internal::DepthNormalOnlyPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::DepthNormalOnlyPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS___C__RENDER_B__34_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
