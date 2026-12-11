#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class RenderObjectPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EEB450)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14EEB470)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTPASS___C__RECORDPASS_B__4_0_OFFSET UNITYSDK_OFFSET(0x14EEB480)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTPASS___C__SUBPASSES_B__7_0_OFFSET UNITYSDK_OFFSET(0x14EEB6B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderObjectPass___c_TypeDefinitionIndex = 48343;

	class RenderObjectPass___c : public ::System::Object
	{
	public:
		static ::System::Action_2<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::RenderObjectPassData*>** StaticGet___9__7_0()
		{
			return (::System::Action_2<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::RenderObjectPassData*>**)Il2CppClass::FromTypeDefinitionIndex(RenderObjectPass___c_TypeDefinitionIndex)->GetStaticField(0x29E68, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RenderObjectPass___c_TypeDefinitionIndex)->GetStaticField(0x29E70, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::RenderObjectPassData*>** StaticGet___9__4_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::RenderObjectPassData*>**)Il2CppClass::FromTypeDefinitionIndex(RenderObjectPass___c_TypeDefinitionIndex)->GetStaticField(0x29E78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordPass_b__4_0(::UnityEngine::Rendering::Universal::RenderObjectPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderObjectPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTPASS___C__RECORDPASS_B__4_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void _SubPasses_b__7_0(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4, ::UnityEngine::Rendering::Universal::RenderObjectPassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::RenderObjectPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTPASS___C__SUBPASSES_B__7_0_OFFSET))(this, B3A520062982CAA4, AB86B43DFE29D347);
		}
	};
}
