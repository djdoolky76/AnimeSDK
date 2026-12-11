#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CustomPostProcessRenderPass_AFB2BF9141153DA8;
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }

#define CUSTOMPOSTPROCESSRENDERPASS_E94400D7AB1C8C0F_EFEA64ACDCF7AE1E_OFFSET UNITYSDK_OFFSET(0x14E50330)
#define CUSTOMPOSTPROCESSRENDERPASS_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E50300)
#define CUSTOMPOSTPROCESSRENDERPASS_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x14E50320)

inline static constexpr unsigned int CustomPostProcessRenderPass_E94400D7AB1C8C0F_TypeDefinitionIndex = 47988;

class CustomPostProcessRenderPass_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::CustomPostProcessRenderPass_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::CustomPostProcessRenderPass_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(CustomPostProcessRenderPass_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x29AD8, 2);
	}
	static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet_BC5C23A36738CF17()
	{
		return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CustomPostProcessRenderPass_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x29AE0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void EFEA64ACDCF7AE1E(::CustomPostProcessRenderPass_AFB2BF9141153DA8* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::CustomPostProcessRenderPass_AFB2BF9141153DA8*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS_E94400D7AB1C8C0F_EFEA64ACDCF7AE1E_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
	}
};
