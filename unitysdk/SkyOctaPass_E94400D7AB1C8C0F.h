#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class SkyOctaPass_A1D2A3C527740FA9;
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }

#define SKYOCTAPASS_E94400D7AB1C8C0F_BE625CB98E1846AA_OFFSET UNITYSDK_OFFSET(0x14E6DE40)
#define SKYOCTAPASS_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E6DDF0)
#define SKYOCTAPASS_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x14E6DE30)

inline static constexpr unsigned int SkyOctaPass_E94400D7AB1C8C0F_TypeDefinitionIndex = 48092;

class SkyOctaPass_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::SkyOctaPass_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::SkyOctaPass_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x29AE8, 2);
	}
	static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet_BAAD84232BC187C4()
	{
		return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x29AF0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SKYOCTAPASS_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYOCTAPASS_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void BE625CB98E1846AA(::SkyOctaPass_A1D2A3C527740FA9* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::SkyOctaPass_A1D2A3C527740FA9*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + SKYOCTAPASS_E94400D7AB1C8C0F_BE625CB98E1846AA_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
	}
};
