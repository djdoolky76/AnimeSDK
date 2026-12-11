#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class AnimationState; }

#define MIHOYO_HYG_ANIMATIONEXTENSIONS_GETANIMATIONSTATE_OFFSET UNITYSDK_OFFSET(0x8DFBCA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnimationExtensions_TypeDefinitionIndex = 21358;

	class AnimationExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::AnimationState* GetAnimationState(::UnityEngine::Animation* EE270B4726773580, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::AnimationState*(*)(::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONEXTENSIONS_GETANIMATIONSTATE_OFFSET))(EE270B4726773580, E72BDBB74FF9E4A2);
		}
	};
}
