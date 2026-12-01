#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x136652F0)
#define MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x136652A0)
#define MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x136656D0)
#define MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13665670)
#define MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13665400)
#define MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13665480)
#define MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13665BA0)
#define MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x136653F0)
#define MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x13665960)
#define MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x136658B0)
#define MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x136659F0)
#define MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13665950)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLogMessageDecor_TypeDefinitionIndex = 54856;

	class ConfigLogMessageDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::String* Message; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigLogMessageDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigLogMessageDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigLogMessageDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigLogMessageDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOGMESSAGEDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
