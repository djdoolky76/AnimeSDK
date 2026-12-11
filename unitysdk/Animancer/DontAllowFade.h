#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Key.h"

namespace Animancer { class AnimancerNode; }
namespace Animancer { class AnimancerPlayable; }

#define ANIMANCER_DONTALLOWFADE_ANIMANCER_IUPDATABLE_UPDATE_OFFSET UNITYSDK_OFFSET(0x61CE1E0)
#define ANIMANCER_DONTALLOWFADE_ASSERT_OFFSET UNITYSDK_OFFSET(0x61CE4C0)
#define ANIMANCER_DONTALLOWFADE_VALIDATE_OFFSET UNITYSDK_OFFSET(0x61CE400)
#define ANIMANCER_DONTALLOWFADE__CTOR_OFFSET UNITYSDK_OFFSET(0x61CE1D0)

namespace Animancer
{
	inline static constexpr unsigned int DontAllowFade_TypeDefinitionIndex = 58127;

	class DontAllowFade : public ::Animancer::Key
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DONTALLOWFADE__CTOR_OFFSET))(this);
		}

		::System::Void Animancer_IUpdatable_Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DONTALLOWFADE_ANIMANCER_IUPDATABLE_UPDATE_OFFSET))(this);
		}

		static ::System::Void Validate(::Animancer::AnimancerNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::Animancer::AnimancerNode*))((::PBYTE)hIl2Cpp + ANIMANCER_DONTALLOWFADE_VALIDATE_OFFSET))(B689296A1EA608B3);
		}

		static ::System::Void Assert(::Animancer::AnimancerPlayable* AC6A9A98B835CDC8)
		{
			return ((::System::Void(*)(::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_DONTALLOWFADE_ASSERT_OFFSET))(AC6A9A98B835CDC8);
		}
	};
}
