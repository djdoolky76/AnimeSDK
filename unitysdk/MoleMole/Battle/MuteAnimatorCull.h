#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_BATTLE_MUTEANIMATORCULL__CTOR_OFFSET UNITYSDK_OFFSET(0x12798090)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int MuteAnimatorCull_TypeDefinitionIndex = 80821;

	class MuteAnimatorCull : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MUTEANIMATORCULL__CTOR_OFFSET))(this);
		}
	};
}
