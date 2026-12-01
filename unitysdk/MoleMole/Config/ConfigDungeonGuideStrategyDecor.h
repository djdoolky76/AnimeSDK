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

#define MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18CA13B0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18CA1360)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18CA1790)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CA1730)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18CA14C0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18CA1540)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18CA1A20)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18CA14B0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x18CA1D30)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x18CA1970)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18CA1B80)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x18CA1A10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDungeonGuideStrategyDecor_TypeDefinitionIndex = 61063;

	class ConfigDungeonGuideStrategyDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::String* GuideStrategyKey; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		static ::MoleMole::Config::ConfigDungeonGuideStrategyDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigDungeonGuideStrategyDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		static ::MoleMole::Config::ConfigDungeonGuideStrategyDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigDungeonGuideStrategyDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONGUIDESTRATEGYDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
