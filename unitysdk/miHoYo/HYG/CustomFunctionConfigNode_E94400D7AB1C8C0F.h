#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine::Rendering::Universal { class ScriptableRendererFeature; }

#define MIHOYO_HYG_CUSTOMFUNCTIONCONFIGNODE_E94400D7AB1C8C0F_E2DD4535C74E86EF_OFFSET UNITYSDK_OFFSET(0xB7F7E80)
#define MIHOYO_HYG_CUSTOMFUNCTIONCONFIGNODE_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7F7E30)
#define MIHOYO_HYG_CUSTOMFUNCTIONCONFIGNODE_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB7F7E70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CustomFunctionConfigNode_E94400D7AB1C8C0F_TypeDefinitionIndex = 8989;

	class CustomFunctionConfigNode_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Func_2<::UnityEngine::Rendering::Universal::ScriptableRendererFeature*, ::System::Boolean>** StaticGet_BA3373B596AF2D24()
		{
			return (::System::Func_2<::UnityEngine::Rendering::Universal::ScriptableRendererFeature*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CustomFunctionConfigNode_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC9F8, 2);
		}
		static ::miHoYo::HYG::CustomFunctionConfigNode_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::CustomFunctionConfigNode_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(CustomFunctionConfigNode_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCA00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMFUNCTIONCONFIGNODE_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMFUNCTIONCONFIGNODE_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Boolean E2DD4535C74E86EF(::UnityEngine::Rendering::Universal::ScriptableRendererFeature* FB1035D2C0ED555C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRendererFeature*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMFUNCTIONCONFIGNODE_E94400D7AB1C8C0F_E2DD4535C74E86EF_OFFSET))(this, FB1035D2C0ED555C);
		}
	};
}
