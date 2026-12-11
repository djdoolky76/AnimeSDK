#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_FLOAT2CONTROLLERTRANSITIONASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x61A7D50)

namespace Animancer
{
	inline static constexpr unsigned int Float2ControllerTransitionAsset_TypeDefinitionIndex = 58013;

	class Float2ControllerTransitionAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT2CONTROLLERTRANSITIONASSET__CTOR_OFFSET))(this);
		}
	};
}
