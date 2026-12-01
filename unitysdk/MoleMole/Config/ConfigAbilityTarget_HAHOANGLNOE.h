#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigAbilityTarget; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }

#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_HAHOANGLNOE_COMPARE_OFFSET UNITYSDK_OFFSET(0x859570)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigAbilityTarget_HAHOANGLNOE_TypeDefinitionIndex = 67700;

	struct alignas(8) ConfigAbilityTarget_HAHOANGLNOE
	{
		::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
		::System::Byte _padding0[0x4];
		::System::Func_5<::UnityEngine::Vector3, ::MoleMole::Config::ConfigAbilityTarget*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Int32>* JMDNBBEJMIC; // 0x20
		::MoleMole::Config::ConfigAbilityTarget* LJCBHDIOOEK; // 0x28

		::System::Int32 Compare(::MoleMole::Battle::Entity* KMNMBHBFMAD, ::MoleMole::Battle::Entity* EHFMEBFEKIL)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_HAHOANGLNOE_COMPARE_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
		}
	};
}
