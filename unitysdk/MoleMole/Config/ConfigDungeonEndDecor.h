#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/MoleMole/Config/DungeonEndCurtainMode.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D1C90C0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D1C90B0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D1C9660)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1C9600)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1C91D0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D1C9250)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D1C9990)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D1C91C0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1D1C9AF0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1D1C98E0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D1C9B80)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1C9980)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDungeonEndDecor_TypeDefinitionIndex = 66213;

	class ConfigDungeonEndDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::MoleMole::Config::DungeonEndCurtainMode CurtainMode; // 0x18
		::System::Boolean SpeedUp; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		static ::MoleMole::Config::ConfigDungeonEndDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigDungeonEndDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::MoleMole::Config::ConfigDungeonEndDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigDungeonEndDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONENDDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
