#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/MoleMole/Config/ConfigAbilityTarget.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_RANGEENEMYABILITYTARGET_CLGJLLEBJOO_OFFSET UNITYSDK_OFFSET(0x125C7DC0)
#define MOLEMOLE_CONFIG_RANGEENEMYABILITYTARGET_HNCIKGELHEF_OFFSET UNITYSDK_OFFSET(0x125C7270)
#define MOLEMOLE_CONFIG_RANGEENEMYABILITYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x125C7F30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int RangeEnemyAbilityTarget_TypeDefinitionIndex = 71161;

	class RangeEnemyAbilityTarget : public ::MoleMole::Config::ConfigAbilityTarget
	{
	public:
		::System::Single raidus; // 0x40
		::System::Int32 searchCount; // 0x44
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* findList; // 0x48
		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* resultList; // 0x50
		::System::Single sqrRaidus; // 0x58
		::UnityEngine::Vector3 choosePos; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RANGEENEMYABILITYTARGET__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* HNCIKGELHEF(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LMDLIOAEHGK, ::System::UInt32 AHOJCPDOOCH)
		{
			return ((::System::Collections::Generic::List_1<::GGDFJOBIIIC>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RANGEENEMYABILITYTARGET_HNCIKGELHEF_OFFSET))(this, FMCGPINOEPE, KDGLIEKCDJB, MKBNOGBFFMD, AKKLNKEOECJ, LMDLIOAEHGK, AHOJCPDOOCH);
		}

		::System::Single CLGJLLEBJOO(::MoleMole::Battle::Entity* IIEKNHJHMDC)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RANGEENEMYABILITYTARGET_CLGJLLEBJOO_OFFSET))(this, IIEKNHJHMDC);
		}
	};
}
