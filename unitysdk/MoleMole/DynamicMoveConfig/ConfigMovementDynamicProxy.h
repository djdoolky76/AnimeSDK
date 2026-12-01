#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigMovement.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_DYNAMICMOVECONFIG_CONFIGMOVEMENTDYNAMICPROXY_GET_INS_OFFSET UNITYSDK_OFFSET(0x16E38200)
#define MOLEMOLE_DYNAMICMOVECONFIG_CONFIGMOVEMENTDYNAMICPROXY_PROCESSRIGIDBODY_OFFSET UNITYSDK_OFFSET(0x16E38310)
#define MOLEMOLE_DYNAMICMOVECONFIG_CONFIGMOVEMENTDYNAMICPROXY_SETUPLOGICMOVEMENT_OFFSET UNITYSDK_OFFSET(0x16E38270)
#define MOLEMOLE_DYNAMICMOVECONFIG_CONFIGMOVEMENTDYNAMICPROXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x16E38490)
#define MOLEMOLE_DYNAMICMOVECONFIG_CONFIGMOVEMENTDYNAMICPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x16E381F0)
#define MOLEMOLE_DYNAMICMOVECONFIG_CONFIGMOVEMENTDYNAMICPROXY___BASE_SETUPLOGICMOVEMENT_OFFSET UNITYSDK_OFFSET(0x16E384A0)

namespace MoleMole::DynamicMoveConfig
{
	inline static constexpr unsigned int ConfigMovementDynamicProxy_TypeDefinitionIndex = 39292;

	class ConfigMovementDynamicProxy : public ::MoleMole::Config::ConfigMovement
	{
	public:
		static ::MoleMole::DynamicMoveConfig::ConfigMovementDynamicProxy** StaticGet__ins()
		{
			return (::MoleMole::DynamicMoveConfig::ConfigMovementDynamicProxy**)Il2CppClass::FromTypeDefinitionIndex(ConfigMovementDynamicProxy_TypeDefinitionIndex)->GetStaticField(0x55070);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICMOVECONFIG_CONFIGMOVEMENTDYNAMICPROXY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICMOVECONFIG_CONFIGMOVEMENTDYNAMICPROXY__CCTOR_OFFSET))();
		}

		static ::MoleMole::DynamicMoveConfig::ConfigMovementDynamicProxy* get_Ins()
		{
			return ((::MoleMole::DynamicMoveConfig::ConfigMovementDynamicProxy*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICMOVECONFIG_CONFIGMOVEMENTDYNAMICPROXY_GET_INS_OFFSET))();
		}

		::System::Void SetupLogicMovement(::HGLAOCIPGAH* movementComponent, ::MoleMole::Battle::Entity* other, ::MoleMole::Battle::Entity* caster, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICMOVECONFIG_CONFIGMOVEMENTDYNAMICPROXY_SETUPLOGICMOVEMENT_OFFSET))(this, movementComponent, other, caster, instancedAbility);
		}

		::System::Void ProcessRigidbody(::NPMDJLIFFLE* modelComponent, ::HGLAOCIPGAH* movementComponent, ::System::Single deltaTime, ::System::Single timeScale, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single, ::System::Single, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICMOVECONFIG_CONFIGMOVEMENTDYNAMICPROXY_PROCESSRIGIDBODY_OFFSET))(this, modelComponent, movementComponent, deltaTime, timeScale, instancedAbility);
		}

		::System::Void __base_SetupLogicMovement(::HGLAOCIPGAH* P0, ::MoleMole::Battle::Entity* P1, ::MoleMole::Battle::Entity* P2, ::EEDKBBELBEL* P3)
		{
			return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICMOVECONFIG_CONFIGMOVEMENTDYNAMICPROXY___BASE_SETUPLOGICMOVEMENT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
