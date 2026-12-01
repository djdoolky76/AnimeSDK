#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigMovement.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_CONFIG_CONFIGMOVEMENTFOLLOWPARTICLE_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x13668580)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTFOLLOWPARTICLE_PROCESSRIGIDBODY_OFFSET UNITYSDK_OFFSET(0x136686F0)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTFOLLOWPARTICLE_SETUPLOGICMOVEMENT_OFFSET UNITYSDK_OFFSET(0x136684A0)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTFOLLOWPARTICLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13668BA0)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTFOLLOWPARTICLE__CTOR_OFFSET UNITYSDK_OFFSET(0x13668B90)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTFOLLOWPARTICLE___BASE_SETUPLOGICMOVEMENT_OFFSET UNITYSDK_OFFSET(0x13668BE0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigMovementFollowParticle_TypeDefinitionIndex = 55990;

	class ConfigMovementFollowParticle : public ::MoleMole::Config::ConfigMovement
	{
	public:
		static ::MoleMole::Config::ConfigMovementFollowParticle** StaticGet_StaticMovementFollowParticle()
		{
			return (::MoleMole::Config::ConfigMovementFollowParticle**)Il2CppClass::FromTypeDefinitionIndex(ConfigMovementFollowParticle_TypeDefinitionIndex)->GetStaticField(0x46E90);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTFOLLOWPARTICLE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTFOLLOWPARTICLE__CCTOR_OFFSET))();
		}

		::System::Void SetupLogicMovement(::HGLAOCIPGAH* movementComponent, ::MoleMole::Battle::Entity* other, ::MoleMole::Battle::Entity* caster, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTFOLLOWPARTICLE_SETUPLOGICMOVEMENT_OFFSET))(this, movementComponent, other, caster, instancedAbility);
		}

		::UnityEngine::Vector3 GetPosition(::NPMDJLIFFLE* modelComponent, ::HGLAOCIPGAH* movementComponent)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTFOLLOWPARTICLE_GETPOSITION_OFFSET))(this, modelComponent, movementComponent);
		}

		::System::Void ProcessRigidbody(::NPMDJLIFFLE* modelComponent, ::HGLAOCIPGAH* movementComponent, ::System::Single deltaTime, ::System::Single timeScale, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single, ::System::Single, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTFOLLOWPARTICLE_PROCESSRIGIDBODY_OFFSET))(this, modelComponent, movementComponent, deltaTime, timeScale, instancedAbility);
		}

		::System::Void __base_SetupLogicMovement(::HGLAOCIPGAH* P0, ::MoleMole::Battle::Entity* P1, ::MoleMole::Battle::Entity* P2, ::EEDKBBELBEL* P3)
		{
			return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTFOLLOWPARTICLE___BASE_SETUPLOGICMOVEMENT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
