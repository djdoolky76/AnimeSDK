#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_MANUALMIXERTRANSITIONASSET_UNSHARED__CTOR_OFFSET UNITYSDK_OFFSET(0x61C18A0)

namespace Animancer
{
	inline static constexpr unsigned int ManualMixerTransitionAsset_UnShared_TypeDefinitionIndex = 58091;

	class ManualMixerTransitionAsset_UnShared
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERTRANSITIONASSET_UNSHARED__CTOR_OFFSET))(this);
		}
	};
}
