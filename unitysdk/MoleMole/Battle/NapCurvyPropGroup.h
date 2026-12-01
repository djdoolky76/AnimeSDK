#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_BATTLE_NAPCURVYPROPGROUP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x159E3C70)
#define MOLEMOLE_BATTLE_NAPCURVYPROPGROUP_ONENABLE_OFFSET UNITYSDK_OFFSET(0x159E3BA0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x159E3E00)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapCurvyPropGroup_TypeDefinitionIndex = 42423;

	class NapCurvyPropGroup : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean splinesCanMove; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPGROUP__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPGROUP_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPGROUP_ONDISABLE_OFFSET))(this);
		}
	};
}
