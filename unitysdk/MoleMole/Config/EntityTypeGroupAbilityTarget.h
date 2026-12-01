#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CommonAbilityTarget.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/GGDFJOBIIIC.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ENTITYTYPEGROUPABILITYTARGET_HNCIKGELHEF_OFFSET UNITYSDK_OFFSET(0x125BDF90)
#define MOLEMOLE_CONFIG_ENTITYTYPEGROUPABILITYTARGET_NACHEPNDMJK_OFFSET UNITYSDK_OFFSET(0x125BE330)
#define MOLEMOLE_CONFIG_ENTITYTYPEGROUPABILITYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x125BE2A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int EntityTypeGroupAbilityTarget_TypeDefinitionIndex = 67262;

	class EntityTypeGroupAbilityTarget : public ::MoleMole::Config::CommonAbilityTarget
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::EntityType>* entityTypeGroup; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYTYPEGROUPABILITYTARGET__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* HNCIKGELHEF(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LMDLIOAEHGK, ::System::UInt32 AHOJCPDOOCH)
		{
			return ((::System::Collections::Generic::List_1<::GGDFJOBIIIC>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYTYPEGROUPABILITYTARGET_HNCIKGELHEF_OFFSET))(this, FMCGPINOEPE, KDGLIEKCDJB, MKBNOGBFFMD, AKKLNKEOECJ, LMDLIOAEHGK, AHOJCPDOOCH);
		}

		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* NACHEPNDMJK(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI, ::MoleMole::Battle::Entity* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* PMCFFHCDIPL, ::System::UInt32 PMAHFPEKKJD)
		{
			return ((::System::Collections::Generic::List_1<::GGDFJOBIIIC>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ENTITYTYPEGROUPABILITYTARGET_NACHEPNDMJK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}
	};
}
