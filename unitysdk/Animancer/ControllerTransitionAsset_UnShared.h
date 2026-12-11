#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_CONTROLLERTRANSITIONASSET_UNSHARED__CTOR_OFFSET UNITYSDK_OFFSET(0x61A7190)

namespace Animancer
{
	inline static constexpr unsigned int ControllerTransitionAsset_UnShared_TypeDefinitionIndex = 58006;

	class ControllerTransitionAsset_UnShared
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERTRANSITIONASSET_UNSHARED__CTOR_OFFSET))(this);
		}
	};
}
