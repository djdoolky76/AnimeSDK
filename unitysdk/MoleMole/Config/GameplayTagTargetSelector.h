#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigTargetSelector.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_GAMEPLAYTAGTARGETSELECTOR_FGJPBFOKGOF_OFFSET UNITYSDK_OFFSET(0x1BCB0680)
#define MOLEMOLE_CONFIG_GAMEPLAYTAGTARGETSELECTOR_JLHMAPMILII_OFFSET UNITYSDK_OFFSET(0x1BCB01F0)
#define MOLEMOLE_CONFIG_GAMEPLAYTAGTARGETSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCB06C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int GameplayTagTargetSelector_TypeDefinitionIndex = 57987;

	class GameplayTagTargetSelector : public ::MoleMole::Config::ConfigTargetSelector
	{
	public:
		::System::String* EntityTag; // 0x10
		::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* _handles; // 0x18
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* _cache; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GAMEPLAYTAGTARGETSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* JLHMAPMILII(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GAMEPLAYTAGTARGETSELECTOR_JLHMAPMILII_OFFSET))(this, FJMKJNLDGLJ);
		}

		::System::String* FGJPBFOKGOF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GAMEPLAYTAGTARGETSELECTOR_FGJPBFOKGOF_OFFSET))(this);
		}
	};
}
