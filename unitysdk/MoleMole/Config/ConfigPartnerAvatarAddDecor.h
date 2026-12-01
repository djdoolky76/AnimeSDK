#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CC317A0)
#define MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CC31750)
#define MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CC31CE0)
#define MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC31C80)
#define MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC318B0)
#define MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CC31930)
#define MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CC321A0)
#define MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CC318A0)
#define MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1CC32110)
#define MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1CC32040)
#define MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CC32300)
#define MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC32100)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPartnerAvatarAddDecor_TypeDefinitionIndex = 66527;

	class ConfigPartnerAvatarAddDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* PartnerRobotIds; // 0x18
		::System::Boolean ExcludeMainTeam; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::MoleMole::Config::ConfigPartnerAvatarAddDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigPartnerAvatarAddDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		static ::MoleMole::Config::ConfigPartnerAvatarAddDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigPartnerAvatarAddDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPARTNERAVATARADDDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
