#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer { class AnimancerState; }
namespace Animancer { class LinearMixerState; }

#define ANIMANCER_LINEARMIXERTRANSITION_APPLY_OFFSET UNITYSDK_OFFSET(0x619A5C0)
#define ANIMANCER_LINEARMIXERTRANSITION_COPYFROM_OFFSET UNITYSDK_OFFSET(0x619AAE0)
#define ANIMANCER_LINEARMIXERTRANSITION_CREATESTATE_OFFSET UNITYSDK_OFFSET(0x619A8F0)
#define ANIMANCER_LINEARMIXERTRANSITION_GET_EXTRAPOLATESPEED_OFFSET UNITYSDK_OFFSET(0x619AD50)
#define ANIMANCER_LINEARMIXERTRANSITION_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x619A540)
#define ANIMANCER_LINEARMIXERTRANSITION_SORTBYTHRESHOLDS_OFFSET UNITYSDK_OFFSET(0x619AB20)
#define ANIMANCER_LINEARMIXERTRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x619AA80)

namespace Animancer
{
	inline static constexpr unsigned int LinearMixerTransition_TypeDefinitionIndex = 57977;

	class LinearMixerTransition
	{
	public:
		::System::Boolean _ExtrapolateSpeed; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERTRANSITION__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERTRANSITION_GET_ISVALID_OFFSET))(this);
		}

		::System::Void Apply(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERTRANSITION_APPLY_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::Animancer::LinearMixerState* CreateState()
		{
			return ((::Animancer::LinearMixerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERTRANSITION_CREATESTATE_OFFSET))(this);
		}

		::System::Void CopyFrom(::Animancer::LinearMixerTransition* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::LinearMixerTransition*))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERTRANSITION_COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Void SortByThresholds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERTRANSITION_SORTBYTHRESHOLDS_OFFSET))(this);
		}

		::System::Boolean& get_ExtrapolateSpeed()
		{
			return ((::System::Boolean&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERTRANSITION_GET_EXTRAPOLATESPEED_OFFSET))(this);
		}
	};
}
