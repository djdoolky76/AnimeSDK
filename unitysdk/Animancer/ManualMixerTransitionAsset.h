#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_MANUALMIXERTRANSITIONASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x61C1870)

namespace Animancer
{
	inline static constexpr unsigned int ManualMixerTransitionAsset_TypeDefinitionIndex = 58092;

	class ManualMixerTransitionAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERTRANSITIONASSET__CTOR_OFFSET))(this);
		}
	};
}
