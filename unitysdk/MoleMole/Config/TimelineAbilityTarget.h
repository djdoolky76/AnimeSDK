#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/MoleMole/Config/ConfigAbilityTarget.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_TIMELINEABILITYTARGET_AGPHIHDPBOD_OFFSET UNITYSDK_OFFSET(0x16E27480)
#define MOLEMOLE_CONFIG_TIMELINEABILITYTARGET_HNCIKGELHEF_OFFSET UNITYSDK_OFFSET(0x16E26DF0)
#define MOLEMOLE_CONFIG_TIMELINEABILITYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x16E274E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int TimelineAbilityTarget_TypeDefinitionIndex = 93321;

	class TimelineAbilityTarget : public ::MoleMole::Config::ConfigAbilityTarget
	{
	public:
		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* resultList; // 0x40
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* selectList; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TIMELINEABILITYTARGET__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* HNCIKGELHEF(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LMDLIOAEHGK, ::System::UInt32 AHOJCPDOOCH)
		{
			return ((::System::Collections::Generic::List_1<::GGDFJOBIIIC>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TIMELINEABILITYTARGET_HNCIKGELHEF_OFFSET))(this, FMCGPINOEPE, KDGLIEKCDJB, MKBNOGBFFMD, AKKLNKEOECJ, LMDLIOAEHGK, AHOJCPDOOCH);
		}

		::System::Boolean AGPHIHDPBOD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TIMELINEABILITYTARGET_AGPHIHDPBOD_OFFSET))(this);
		}
	};
}
