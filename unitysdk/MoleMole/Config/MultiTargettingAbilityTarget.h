#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/MoleMole/Config/ConfigAbilityTarget.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_MULTITARGETTINGABILITYTARGET_HNCIKGELHEF_OFFSET UNITYSDK_OFFSET(0x1BCB2C30)
#define MOLEMOLE_CONFIG_MULTITARGETTINGABILITYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCB3110)

namespace MoleMole::Config
{
	inline static constexpr unsigned int MultiTargettingAbilityTarget_TypeDefinitionIndex = 79645;

	class MultiTargettingAbilityTarget : public ::MoleMole::Config::ConfigAbilityTarget
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* abilityTargetKeyList; // 0x40
		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* entityList; // 0x48
		::System::Collections::Generic::HashSet_1<::System::UInt32>* tempHashSet; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MULTITARGETTINGABILITYTARGET__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* HNCIKGELHEF(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LMDLIOAEHGK, ::System::UInt32 AHOJCPDOOCH)
		{
			return ((::System::Collections::Generic::List_1<::GGDFJOBIIIC>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MULTITARGETTINGABILITYTARGET_HNCIKGELHEF_OFFSET))(this, FMCGPINOEPE, KDGLIEKCDJB, MKBNOGBFFMD, AKKLNKEOECJ, LMDLIOAEHGK, AHOJCPDOOCH);
		}
	};
}
