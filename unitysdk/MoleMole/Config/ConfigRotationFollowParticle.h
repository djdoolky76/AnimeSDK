#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGLAOCIPGAH_LCGIEHEHFHD.h"
#include "unitysdk/MoleMole/Config/ConfigRotation.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_CONFIG_CONFIGROTATIONFOLLOWPARTICLE_PROCESS_OFFSET UNITYSDK_OFFSET(0x1D890BB0)
#define MOLEMOLE_CONFIG_CONFIGROTATIONFOLLOWPARTICLE_SETUP_OFFSET UNITYSDK_OFFSET(0x1D890B10)
#define MOLEMOLE_CONFIG_CONFIGROTATIONFOLLOWPARTICLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D890DA0)
#define MOLEMOLE_CONFIG_CONFIGROTATIONFOLLOWPARTICLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D890D80)
#define MOLEMOLE_CONFIG_CONFIGROTATIONFOLLOWPARTICLE___BASE_SETUP_OFFSET UNITYSDK_OFFSET(0x1D890E00)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigRotationFollowParticle_TypeDefinitionIndex = 69061;

	class ConfigRotationFollowParticle : public ::MoleMole::Config::ConfigRotation
	{
	public:
		static ::MoleMole::Config::ConfigRotationFollowParticle** StaticGet_StaticRotationFollowParticle()
		{
			return (::MoleMole::Config::ConfigRotationFollowParticle**)Il2CppClass::FromTypeDefinitionIndex(ConfigRotationFollowParticle_TypeDefinitionIndex)->GetStaticField(0x50D70);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGROTATIONFOLLOWPARTICLE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGROTATIONFOLLOWPARTICLE__CCTOR_OFFSET))();
		}

		::System::Void Setup(::HGLAOCIPGAH* movementComponent, ::MoleMole::Battle::Entity* other, ::HGLAOCIPGAH_LCGIEHEHFHD& rotateState, ::MoleMole::Battle::Entity* caster, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::HGLAOCIPGAH_LCGIEHEHFHD&, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGROTATIONFOLLOWPARTICLE_SETUP_OFFSET))(this, movementComponent, other, rotateState, caster, instancedAbility);
		}

		::System::Void Process(::NPMDJLIFFLE* characterModelComp, ::HGLAOCIPGAH* movementComponent, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGROTATIONFOLLOWPARTICLE_PROCESS_OFFSET))(this, characterModelComp, movementComponent, deltaTime);
		}

		::System::Void __base_Setup(::HGLAOCIPGAH* P0, ::MoleMole::Battle::Entity* P1, ::HGLAOCIPGAH_LCGIEHEHFHD& P2, ::MoleMole::Battle::Entity* P3, ::EEDKBBELBEL* P4)
		{
			return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::HGLAOCIPGAH_LCGIEHEHFHD&, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGROTATIONFOLLOWPARTICLE___BASE_SETUP_OFFSET))(this, P0, P1, P2, P3, P4);
		}
	};
}
