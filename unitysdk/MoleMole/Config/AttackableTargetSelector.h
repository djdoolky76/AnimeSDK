#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigTargetSelector.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ATTACKABLETARGETSELECTOR_CNFPEDAPDHN_OFFSET UNITYSDK_OFFSET(0x175E52F0)
#define MOLEMOLE_CONFIG_ATTACKABLETARGETSELECTOR_FGJPBFOKGOF_OFFSET UNITYSDK_OFFSET(0x175E5400)
#define MOLEMOLE_CONFIG_ATTACKABLETARGETSELECTOR_JLHMAPMILII_OFFSET UNITYSDK_OFFSET(0x175E4E40)
#define MOLEMOLE_CONFIG_ATTACKABLETARGETSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x175E5440)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AttackableTargetSelector_TypeDefinitionIndex = 52383;

	class AttackableTargetSelector : public ::MoleMole::Config::ConfigTargetSelector
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* _cache; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _idSet; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTACKABLETARGETSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* JLHMAPMILII(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTACKABLETARGETSELECTOR_JLHMAPMILII_OFFSET))(this, FJMKJNLDGLJ);
		}

		::System::String* FGJPBFOKGOF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTACKABLETARGETSELECTOR_FGJPBFOKGOF_OFFSET))(this);
		}

		::System::Void CNFPEDAPDHN(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LDCCKBNJNJI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTACKABLETARGETSELECTOR_CNFPEDAPDHN_OFFSET))(this, LDCCKBNJNJI);
		}
	};
}
