#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class IRuntimePipelineCustomizer; }

#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD65B1C0)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY___C__DISPLAYCLASS7_0__REGISTER_B__0_OFFSET UNITYSDK_OFFSET(0xD65B1D0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int RuntimePipelineCustomizerRegistry___c__DisplayClass7_0_TypeDefinitionIndex = 41583;

	class RuntimePipelineCustomizerRegistry___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::IRuntimePipelineCustomizer* customizer; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _Register_b__0(::Amazon::Runtime::Internal::IRuntimePipelineCustomizer* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Internal::IRuntimePipelineCustomizer*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY___C__DISPLAYCLASS7_0__REGISTER_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
