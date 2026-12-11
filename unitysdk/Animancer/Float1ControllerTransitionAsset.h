#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_FLOAT1CONTROLLERTRANSITIONASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x61B1720)

namespace Animancer
{
	inline static constexpr unsigned int Float1ControllerTransitionAsset_TypeDefinitionIndex = 58036;

	class Float1ControllerTransitionAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_FLOAT1CONTROLLERTRANSITIONASSET__CTOR_OFFSET))(this);
		}
	};
}
