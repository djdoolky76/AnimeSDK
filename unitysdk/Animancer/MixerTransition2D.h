#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/MixerTransition2D_MixerType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Animancer { template <typename T> class MixerState_1; }

#define ANIMANCER_MIXERTRANSITION2D_COPYFROM_OFFSET UNITYSDK_OFFSET(0x61BD940)
#define ANIMANCER_MIXERTRANSITION2D_CREATESTATE_OFFSET UNITYSDK_OFFSET(0x61BD9E0)
#define ANIMANCER_MIXERTRANSITION2D_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x61BD980)
#define ANIMANCER_MIXERTRANSITION2D__CTOR_OFFSET UNITYSDK_OFFSET(0x61BD990)

namespace Animancer
{
	inline static constexpr unsigned int MixerTransition2D_TypeDefinitionIndex = 58086;

	class MixerTransition2D
	{
	public:
		::Animancer::MixerTransition2D_MixerType _Type; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MIXERTRANSITION2D__CTOR_OFFSET))(this);
		}

		::System::Void CopyFrom(::Animancer::MixerTransition2D* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::MixerTransition2D*))((::PBYTE)hIl2Cpp + ANIMANCER_MIXERTRANSITION2D_COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::Animancer::MixerTransition2D_MixerType& get_Type()
		{
			return ((::Animancer::MixerTransition2D_MixerType&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MIXERTRANSITION2D_GET_TYPE_OFFSET))(this);
		}

		::Animancer::MixerState_1<::UnityEngine::Vector2>* CreateState()
		{
			return ((::Animancer::MixerState_1<::UnityEngine::Vector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MIXERTRANSITION2D_CREATESTATE_OFFSET))(this);
		}
	};
}
