#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CommonAbilityTarget.h"
#include "unitysdk/MoleMole/Config/EntityType.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ENTITYTYPEABILITYTARGET_EGAHCKHHICF_OFFSET UNITYSDK_OFFSET(0x1DA57A50)
#define MOLEMOLE_CONFIG_ENTITYTYPEABILITYTARGET_EOCLBANPABA_OFFSET UNITYSDK_OFFSET(0x1DA57BA0)
#define MOLEMOLE_CONFIG_ENTITYTYPEABILITYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA57B90)

namespace MoleMole::Config
{
	inline static constexpr unsigned int EntityTypeAbilityTarget_TypeDefinitionIndex = 82768;

	class EntityTypeAbilityTarget : public ::MoleMole::Config::CommonAbilityTarget
	{
	public:
		::MoleMole::Config::EntityType entityType; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYTYPEABILITYTARGET__CTOR_OFFSET))(this);
		}

		::System::Boolean EGAHCKHHICF(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LMDLIOAEHGK, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*& LFGKEEIMAEL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYTYPEABILITYTARGET_EGAHCKHHICF_OFFSET))(this, LMDLIOAEHGK, LFGKEEIMAEL);
		}

		::System::Boolean EOCLBANPABA(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* JHCNJMPAMGC, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*& HKHKMBJKEBI)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYTYPEABILITYTARGET_EOCLBANPABA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}
	};
}
