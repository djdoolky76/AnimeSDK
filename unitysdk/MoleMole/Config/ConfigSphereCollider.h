#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigTimeDrivenAttackCollider.h"
#include "unitysdk/NJBFBDACDFK.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x1DCAF480)
#define MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER_CLEAN_OFFSET UNITYSDK_OFFSET(0x1DCAF630)
#define MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x1DCAF510)
#define MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER_GETCOLLIDERTYPE_OFFSET UNITYSDK_OFFSET(0x1DCAF6A0)
#define MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER_GETLAYERMASK_OFFSET UNITYSDK_OFFSET(0x1DCAF770)
#define MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER_GETPREFABNAME_OFFSET UNITYSDK_OFFSET(0x1DCAF6F0)
#define MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCAF800)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSphereCollider_TypeDefinitionIndex = 64152;

	class ConfigSphereCollider : public ::MoleMole::Config::ConfigTimeDrivenAttackCollider
	{
	public:
		::System::Single radius; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER__CTOR_OFFSET))(this);
		}

		static ::MoleMole::Config::ConfigSphereCollider* Allocate()
		{
			return ((::MoleMole::Config::ConfigSphereCollider*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER_ALLOCATE_OFFSET))();
		}

		static ::System::Void Deallocate(::MoleMole::Config::ConfigSphereCollider*& collider)
		{
			return ((::System::Void(*)(::MoleMole::Config::ConfigSphereCollider*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER_DEALLOCATE_OFFSET))(collider);
		}

		::System::Void Clean()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER_CLEAN_OFFSET))(this);
		}

		::NJBFBDACDFK GetColliderType()
		{
			return ((::NJBFBDACDFK(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER_GETCOLLIDERTYPE_OFFSET))(this);
		}

		::System::String* GetPrefabName(::System::Boolean isConfigurablePrefab)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER_GETPREFABNAME_OFFSET))(this, isConfigurablePrefab);
		}

		::System::String* GetLayerMask()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPHERECOLLIDER_GETLAYERMASK_OFFSET))(this);
		}
	};
}
