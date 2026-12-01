#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/MoleMole/Config/ConfigAbilityTarget.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CNCEDJHGFGO;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_RANGERANDOMENEMYABILITYTARGET_CLGJLLEBJOO_OFFSET UNITYSDK_OFFSET(0x125C87D0)
#define MOLEMOLE_CONFIG_RANGERANDOMENEMYABILITYTARGET_HNCIKGELHEF_OFFSET UNITYSDK_OFFSET(0x125C7FE0)
#define MOLEMOLE_CONFIG_RANGERANDOMENEMYABILITYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x125C8940)

namespace MoleMole::Config
{
	inline static constexpr unsigned int RangeRandomEnemyAbilityTarget_TypeDefinitionIndex = 51608;

	class RangeRandomEnemyAbilityTarget : public ::MoleMole::Config::ConfigAbilityTarget
	{
	public:
		::System::Single raidus; // 0x40
		::System::Int32 searchCount; // 0x44
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* findList; // 0x48
		::System::Single sqrRaidus; // 0x50
		::UnityEngine::Vector3 choosePos; // 0x54
		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* allFeatureTargetList; // 0x60
		::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* entityFeatureTargetCache; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RANGERANDOMENEMYABILITYTARGET__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* HNCIKGELHEF(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LMDLIOAEHGK, ::System::UInt32 AHOJCPDOOCH)
		{
			return ((::System::Collections::Generic::List_1<::GGDFJOBIIIC>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RANGERANDOMENEMYABILITYTARGET_HNCIKGELHEF_OFFSET))(this, FMCGPINOEPE, KDGLIEKCDJB, MKBNOGBFFMD, AKKLNKEOECJ, LMDLIOAEHGK, AHOJCPDOOCH);
		}

		::System::Single CLGJLLEBJOO(::MoleMole::Battle::Entity* IIEKNHJHMDC)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RANGERANDOMENEMYABILITYTARGET_CLGJLLEBJOO_OFFSET))(this, IIEKNHJHMDC);
		}
	};
}
