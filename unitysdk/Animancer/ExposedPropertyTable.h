#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Animancer { class AnimancerComponent; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define ANIMANCER_EXPOSEDPROPERTYTABLE_AWAKE_OFFSET UNITYSDK_OFFSET(0x61CE180)
#define ANIMANCER_EXPOSEDPROPERTYTABLE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x61CE110)
#define ANIMANCER_EXPOSEDPROPERTYTABLE_RESET_OFFSET UNITYSDK_OFFSET(0x61CDFF0)
#define ANIMANCER_EXPOSEDPROPERTYTABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x61CE0F0)

namespace Animancer
{
	inline static constexpr unsigned int ExposedPropertyTable_TypeDefinitionIndex = 58126;

	class ExposedPropertyTable : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Animancer::AnimancerComponent* _Animancer; // 0x20
		::UnityEngine::Playables::PlayableDirector* _Director; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_EXPOSEDPROPERTYTABLE__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_EXPOSEDPROPERTYTABLE_RESET_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_EXPOSEDPROPERTYTABLE_ONVALIDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_EXPOSEDPROPERTYTABLE_AWAKE_OFFSET))(this);
		}
	};
}
