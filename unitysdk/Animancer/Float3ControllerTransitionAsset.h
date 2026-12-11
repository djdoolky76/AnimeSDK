#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_FLOAT3CONTROLLERTRANSITIONASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x619BE10)

namespace Animancer
{
	inline static constexpr unsigned int Float3ControllerTransitionAsset_TypeDefinitionIndex = 57988;

	class Float3ControllerTransitionAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT3CONTROLLERTRANSITIONASSET__CTOR_OFFSET))(this);
		}
	};
}
