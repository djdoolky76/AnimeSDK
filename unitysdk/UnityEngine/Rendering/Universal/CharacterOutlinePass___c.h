#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class CharacterOutlinePassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EFD170)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFD190)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS___C__RECORDPASS_B__2_0_OFFSET UNITYSDK_OFFSET(0x14EFD1A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS___C__SUBPASSES_B__4_0_OFFSET UNITYSDK_OFFSET(0x14EFD1E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CharacterOutlinePass___c_TypeDefinitionIndex = 48387;

	class CharacterOutlinePass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CharacterOutlinePass___c_TypeDefinitionIndex)->GetStaticField(0x29E20, 2);
		}
		static ::System::Action_2<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::CharacterOutlinePassData*>** StaticGet___9__4_0()
		{
			return (::System::Action_2<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::CharacterOutlinePassData*>**)Il2CppClass::FromTypeDefinitionIndex(CharacterOutlinePass___c_TypeDefinitionIndex)->GetStaticField(0x29E28, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::CharacterOutlinePassData*>** StaticGet___9__2_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::CharacterOutlinePassData*>**)Il2CppClass::FromTypeDefinitionIndex(CharacterOutlinePass___c_TypeDefinitionIndex)->GetStaticField(0x29E30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordPass_b__2_0(::UnityEngine::Rendering::Universal::CharacterOutlinePassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CharacterOutlinePassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS___C__RECORDPASS_B__2_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void _SubPasses_b__4_0(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4, ::UnityEngine::Rendering::Universal::CharacterOutlinePassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::CharacterOutlinePassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASS___C__SUBPASSES_B__4_0_OFFSET))(this, B3A520062982CAA4, AB86B43DFE29D347);
		}
	};
}
