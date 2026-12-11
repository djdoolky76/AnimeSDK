#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer { class ManualMixerState; }

#define ANIMANCER_MANUALMIXERTRANSITION_COPYFROM_OFFSET UNITYSDK_OFFSET(0x61B4CC0)
#define ANIMANCER_MANUALMIXERTRANSITION_CREATESTATE_OFFSET UNITYSDK_OFFSET(0x61B4CE0)
#define ANIMANCER_MANUALMIXERTRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x61B4E20)

namespace Animancer
{
	inline static constexpr unsigned int ManualMixerTransition_TypeDefinitionIndex = 58060;

	class ManualMixerTransition
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERTRANSITION__CTOR_OFFSET))(this);
		}

		::System::Void CopyFrom(::Animancer::ManualMixerTransition* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ManualMixerTransition*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERTRANSITION_COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::Animancer::ManualMixerState* CreateState()
		{
			return ((::Animancer::ManualMixerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERTRANSITION_CREATESTATE_OFFSET))(this);
		}
	};
}
