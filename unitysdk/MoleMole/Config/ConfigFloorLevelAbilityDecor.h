#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObject; }
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CC279F0)
#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CC279A0)
#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CC27DD0)
#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC27D70)
#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC27B00)
#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CC27B80)
#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CC283B0)
#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CC27AF0)
#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1CC286C0)
#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1CC28070)
#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_MHMLEGBEPBK_OFFSET UNITYSDK_OFFSET(0x1CC28110)
#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CC28510)
#define MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC283A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigFloorLevelAbilityDecor_TypeDefinitionIndex = 42223;

	class ConfigFloorLevelAbilityDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* LevelAbilityIDList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Void MHMLEGBEPBK(::Foundation::ViewObject::Donjon::DonjonFloorObject* MNOIFFDCEND)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_MHMLEGBEPBK_OFFSET))(this, MNOIFFDCEND);
		}

		static ::MoleMole::Config::ConfigFloorLevelAbilityDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigFloorLevelAbilityDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		static ::MoleMole::Config::ConfigFloorLevelAbilityDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigFloorLevelAbilityDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORLEVELABILITYDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
