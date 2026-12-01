#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Photo/PlayableGraphAnimatorControllerSingleParameter.h"
#include "unitysdk/HBJDKPPIING.h"
#include "unitysdk/UnityEngine/Animations/AnimatorControllerPlayable.h"

#define MOLEMOLE_PHOTO_PLAYABLEGRAPHANIMATORCONTROLLERINT_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x13D3B160)
#define MOLEMOLE_PHOTO_PLAYABLEGRAPHANIMATORCONTROLLERINT__CTOR_OFFSET UNITYSDK_OFFSET(0x13D3B200)

namespace MoleMole::Photo
{
	inline static constexpr unsigned int PlayableGraphAnimatorControllerInt_TypeDefinitionIndex = 81434;

	class PlayableGraphAnimatorControllerInt : public ::MoleMole::Photo::PlayableGraphAnimatorControllerSingleParameter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHANIMATORCONTROLLERINT__CTOR_OFFSET))(this);
		}

		::HBJDKPPIING Instantiate(::UnityEngine::Animations::AnimatorControllerPlayable playable)
		{
			return ((::HBJDKPPIING(*)(::PVOID, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHANIMATORCONTROLLERINT_INSTANTIATE_OFFSET))(this, playable);
		}
	};
}
