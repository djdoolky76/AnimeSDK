#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessInjectionPoint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

class CustomPostProcessRenderer;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CUSTOMPOSTPROCESSRENDERPASS_AFB2BF9141153DA8__CTOR_OFFSET UNITYSDK_OFFSET(0x14E502F0)

inline static constexpr unsigned int CustomPostProcessRenderPass_AFB2BF9141153DA8_TypeDefinitionIndex = 47987;

class CustomPostProcessRenderPass_AFB2BF9141153DA8 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::CustomPostProcessRenderer*>* E8952506A9ED2634; // 0x10
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle FF234AD3F764F6AB; // 0x18
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E3A45E731979BD65; // 0x20
	::CustomPostProcessInjectionPoint BE3595C566BCFB8E; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS_AFB2BF9141153DA8__CTOR_OFFSET))(this);
	}
};
