#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class ColorGradingLutPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E78380)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E783C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS___C__RENDER_B__13_0_OFFSET UNITYSDK_OFFSET(0x14E783D0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ColorGradingLutPass___c_TypeDefinitionIndex = 48118;

	class ColorGradingLutPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__13_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass___c_TypeDefinitionIndex)->GetStaticField(0x298E0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ColorGradingLutPass___c_TypeDefinitionIndex)->GetStaticField(0x298E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _Render_b__13_0(::UnityEngine::Rendering::Universal::Internal::ColorGradingLutPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::ColorGradingLutPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS___C__RENDER_B__13_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
