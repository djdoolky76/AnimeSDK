#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C141C20)
#define MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C141C10)
#define MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C142270)
#define MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C142210)
#define MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C141D30)
#define MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C141DB0)
#define MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C1428E0)
#define MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C141D20)
#define MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1C142A40)
#define MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1C142560)
#define MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C142730)
#define MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C142720)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigWipeOutReviveDecor_TypeDefinitionIndex = 92966;

	class ConfigWipeOutReviveDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Int32 MaxReviveCount; // 0x18
		::System::Single HPDecreaseRatio; // 0x1C
		::System::Single MinHPRatio; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		static ::MoleMole::Config::ConfigWipeOutReviveDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigWipeOutReviveDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigWipeOutReviveDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigWipeOutReviveDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWIPEOUTREVIVEDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
