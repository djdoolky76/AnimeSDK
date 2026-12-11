#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MovePipelineInput.h"

class HygCharacterMovement;

#define MOVEPIPELINE_ENDFRAME_OFFSET UNITYSDK_OFFSET(0xCEF93C0)
#define MOVEPIPELINE_RUN_OFFSET UNITYSDK_OFFSET(0xCEF9460)

inline static constexpr unsigned int MovePipeline_TypeDefinitionIndex = 16745;

class MovePipeline : public ::System::Object
{
public:
	static ::System::Void EndFrame(::HygCharacterMovement* B607D4ACA18FE6EE, ::System::Boolean E0746FC7AC123AA1)
	{
		return ((::System::Void(*)(::HygCharacterMovement*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOVEPIPELINE_ENDFRAME_OFFSET))(B607D4ACA18FE6EE, E0746FC7AC123AA1);
	}

	static ::System::Void Run(::HygCharacterMovement* B607D4ACA18FE6EE, ::MovePipelineInput& ED98CF975E7FF3B0, ::System::Single E137857F053F828C, ::System::Boolean F1AFAB407B34B08F)
	{
		return ((::System::Void(*)(::HygCharacterMovement*, ::MovePipelineInput&, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOVEPIPELINE_RUN_OFFSET))(B607D4ACA18FE6EE, ED98CF975E7FF3B0, E137857F053F828C, F1AFAB407B34B08F);
	}
};
