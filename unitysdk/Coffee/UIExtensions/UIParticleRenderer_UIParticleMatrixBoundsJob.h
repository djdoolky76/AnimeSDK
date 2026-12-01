#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UIPARTICLEMATRIXBOUNDSJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x96A7D0)

namespace Coffee::UIExtensions
{
	inline static constexpr unsigned int UIParticleRenderer_UIParticleMatrixBoundsJob_TypeDefinitionIndex = 35321;

	struct alignas(4) UIParticleRenderer_UIParticleMatrixBoundsJob
	{
		::System::Void Execute(::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UIPARTICLEMATRIXBOUNDSJOB_EXECUTE_OFFSET))(this, index);
		}
	};
}
