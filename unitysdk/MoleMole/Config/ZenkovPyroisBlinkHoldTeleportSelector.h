#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigTargetSelector.h"
#include "unitysdk/MoleMole/Config/TeleportSelectionType.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ZENKOVPYROISBLINKHOLDTELEPORTSELECTOR_FGJPBFOKGOF_OFFSET UNITYSDK_OFFSET(0x16E29BB0)
#define MOLEMOLE_CONFIG_ZENKOVPYROISBLINKHOLDTELEPORTSELECTOR_JLHMAPMILII_OFFSET UNITYSDK_OFFSET(0x16E29650)
#define MOLEMOLE_CONFIG_ZENKOVPYROISBLINKHOLDTELEPORTSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x16E29BF0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ZenkovPyroisBlinkHoldTeleportSelector_TypeDefinitionIndex = 86512;

	class ZenkovPyroisBlinkHoldTeleportSelector : public ::MoleMole::Config::ConfigTargetSelector
	{
	public:
		::MoleMole::Config::TeleportSelectionType TeleportType; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* _cachedSelectList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVPYROISBLINKHOLDTELEPORTSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* JLHMAPMILII(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVPYROISBLINKHOLDTELEPORTSELECTOR_JLHMAPMILII_OFFSET))(this, FJMKJNLDGLJ);
		}

		::System::String* FGJPBFOKGOF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVPYROISBLINKHOLDTELEPORTSELECTOR_FGJPBFOKGOF_OFFSET))(this);
		}
	};
}
