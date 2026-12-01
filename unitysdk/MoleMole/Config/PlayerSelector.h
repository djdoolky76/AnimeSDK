#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigTargetSelector.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_PLAYERSELECTOR_FGJPBFOKGOF_OFFSET UNITYSDK_OFFSET(0x18CC8E40)
#define MOLEMOLE_CONFIG_PLAYERSELECTOR_JLHMAPMILII_OFFSET UNITYSDK_OFFSET(0x18CC8B40)
#define MOLEMOLE_CONFIG_PLAYERSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x18CC8E80)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PlayerSelector_TypeDefinitionIndex = 65907;

	class PlayerSelector : public ::MoleMole::Config::ConfigTargetSelector
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* targetEmptyList; // 0x10
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* targetList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PLAYERSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* JLHMAPMILII(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PLAYERSELECTOR_JLHMAPMILII_OFFSET))(this, FJMKJNLDGLJ);
		}

		::System::String* FGJPBFOKGOF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PLAYERSELECTOR_FGJPBFOKGOF_OFFSET))(this);
		}
	};
}
