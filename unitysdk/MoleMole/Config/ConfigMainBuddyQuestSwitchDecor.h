#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace MoleMole::Config { class ConfigQuestBuddyPair; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D165530)
#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D1654E0)
#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D165910)
#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1658B0)
#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D165640)
#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D1656C0)
#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D165F80)
#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D165630)
#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1D165D40)
#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1D165B00)
#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_PFOJHHMAHEC_OFFSET UNITYSDK_OFFSET(0x1D165BB0)
#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D165DD0)
#define MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D165D30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigMainBuddyQuestSwitchDecor_TypeDefinitionIndex = 93107;

	class ConfigMainBuddyQuestSwitchDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::ConfigQuestBuddyPair*>* QuestBuddyList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::UInt32 PFOJHHMAHEC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_PFOJHHMAHEC_OFFSET))(this);
		}

		static ::MoleMole::Config::ConfigMainBuddyQuestSwitchDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigMainBuddyQuestSwitchDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigMainBuddyQuestSwitchDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigMainBuddyQuestSwitchDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINBUDDYQUESTSWITCHDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}
	};
}
