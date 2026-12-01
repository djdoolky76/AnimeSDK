#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigTimeDrivenAttackCollider.h"
#include "unitysdk/NJBFBDACDFK.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x1D887630)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER_CLEAN_OFFSET UNITYSDK_OFFSET(0x1D8877D0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x1D8876C0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER_GETCOLLIDERTYPE_OFFSET UNITYSDK_OFFSET(0x1D8878B0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER_GETLAYERMASK_OFFSET UNITYSDK_OFFSET(0x1D887900)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER_GETPREFABNAME_OFFSET UNITYSDK_OFFSET(0x1D887840)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D887990)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynamicObjectCollider_TypeDefinitionIndex = 46209;

	class ConfigDynamicObjectCollider : public ::MoleMole::Config::ConfigTimeDrivenAttackCollider
	{
	public:
		::System::String* Path; // 0x28
		::System::Single Size; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER__CTOR_OFFSET))(this);
		}

		static ::MoleMole::Config::ConfigDynamicObjectCollider* Allocate()
		{
			return ((::MoleMole::Config::ConfigDynamicObjectCollider*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER_ALLOCATE_OFFSET))();
		}

		static ::System::Void Deallocate(::MoleMole::Config::ConfigDynamicObjectCollider*& collider)
		{
			return ((::System::Void(*)(::MoleMole::Config::ConfigDynamicObjectCollider*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER_DEALLOCATE_OFFSET))(collider);
		}

		::System::Void Clean()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER_CLEAN_OFFSET))(this);
		}

		::System::String* GetPrefabName(::System::Boolean isConfigurablePrefab)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER_GETPREFABNAME_OFFSET))(this, isConfigurablePrefab);
		}

		::NJBFBDACDFK GetColliderType()
		{
			return ((::NJBFBDACDFK(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER_GETCOLLIDERTYPE_OFFSET))(this);
		}

		::System::String* GetLayerMask()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICOBJECTCOLLIDER_GETLAYERMASK_OFFSET))(this);
		}
	};
}
