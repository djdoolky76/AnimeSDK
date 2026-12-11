#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Animancer { class HybridAnimancerComponent; }

#define ANIMANCER_HYBRIDANIMANCERCOMPONENTEXTENSIONS_UPDATE_OFFSET UNITYSDK_OFFSET(0x61A9640)

namespace Animancer
{
	inline static constexpr unsigned int HybridAnimancerComponentExtensions_TypeDefinitionIndex = 58020;

	class HybridAnimancerComponentExtensions : public ::System::Object
	{
	public:
		static ::System::Void Update(::Animancer::HybridAnimancerComponent* AC6A9A98B835CDC8, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::Animancer::HybridAnimancerComponent*, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_HYBRIDANIMANCERCOMPONENTEXTENSIONS_UPDATE_OFFSET))(AC6A9A98B835CDC8, E137857F053F828C);
		}
	};
}
