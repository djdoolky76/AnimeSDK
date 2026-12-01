#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGLAOCIPGAH_LCGIEHEHFHD.h"
#include "unitysdk/MoleMole/Config/ConfigRotation.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_DYNAMICMOVECONFIG_CONFIGROTATIONDYNAMICPROXY_GET_INS_OFFSET UNITYSDK_OFFSET(0x1C16BAD0)
#define MOLEMOLE_DYNAMICMOVECONFIG_CONFIGROTATIONDYNAMICPROXY_PROCESS_OFFSET UNITYSDK_OFFSET(0x1C16BC10)
#define MOLEMOLE_DYNAMICMOVECONFIG_CONFIGROTATIONDYNAMICPROXY_SETUP_OFFSET UNITYSDK_OFFSET(0x1C16BB60)
#define MOLEMOLE_DYNAMICMOVECONFIG_CONFIGROTATIONDYNAMICPROXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C16BCA0)
#define MOLEMOLE_DYNAMICMOVECONFIG_CONFIGROTATIONDYNAMICPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x1C16BAB0)
#define MOLEMOLE_DYNAMICMOVECONFIG_CONFIGROTATIONDYNAMICPROXY___BASE_SETUP_OFFSET UNITYSDK_OFFSET(0x1C16BCB0)

namespace MoleMole::DynamicMoveConfig
{
	inline static constexpr unsigned int ConfigRotationDynamicProxy_TypeDefinitionIndex = 45107;

	class ConfigRotationDynamicProxy : public ::MoleMole::Config::ConfigRotation
	{
	public:
		static ::MoleMole::DynamicMoveConfig::ConfigRotationDynamicProxy** StaticGet__ins()
		{
			return (::MoleMole::DynamicMoveConfig::ConfigRotationDynamicProxy**)Il2CppClass::FromTypeDefinitionIndex(ConfigRotationDynamicProxy_TypeDefinitionIndex)->GetStaticField(0x534F0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICMOVECONFIG_CONFIGROTATIONDYNAMICPROXY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICMOVECONFIG_CONFIGROTATIONDYNAMICPROXY__CCTOR_OFFSET))();
		}

		static ::MoleMole::DynamicMoveConfig::ConfigRotationDynamicProxy* get_Ins()
		{
			return ((::MoleMole::DynamicMoveConfig::ConfigRotationDynamicProxy*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICMOVECONFIG_CONFIGROTATIONDYNAMICPROXY_GET_INS_OFFSET))();
		}

		::System::Void Setup(::HGLAOCIPGAH* movementComponent, ::MoleMole::Battle::Entity* other, ::HGLAOCIPGAH_LCGIEHEHFHD& rotateState, ::MoleMole::Battle::Entity* caster, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::HGLAOCIPGAH_LCGIEHEHFHD&, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICMOVECONFIG_CONFIGROTATIONDYNAMICPROXY_SETUP_OFFSET))(this, movementComponent, other, rotateState, caster, instancedAbility);
		}

		::System::Void Process(::NPMDJLIFFLE* modelComponent, ::HGLAOCIPGAH* movementComponent, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICMOVECONFIG_CONFIGROTATIONDYNAMICPROXY_PROCESS_OFFSET))(this, modelComponent, movementComponent, deltaTime);
		}

		::System::Void __base_Setup(::HGLAOCIPGAH* P0, ::MoleMole::Battle::Entity* P1, ::HGLAOCIPGAH_LCGIEHEHFHD& P2, ::MoleMole::Battle::Entity* P3, ::EEDKBBELBEL* P4)
		{
			return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::HGLAOCIPGAH_LCGIEHEHFHD&, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICMOVECONFIG_CONFIGROTATIONDYNAMICPROXY___BASE_SETUP_OFFSET))(this, P0, P1, P2, P3, P4);
		}
	};
}
