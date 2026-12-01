#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D4D2B60)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D4D2B50)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D4D2F20)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D4D2EC0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D4D2C70)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D4D2CF0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D4D3200)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D4D2C60)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_JKCNGDFDDNG_OFFSET UNITYSDK_OFFSET(0x1D4D3170)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1D4D3510)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1D4D30D0)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D4D3360)
#define MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4D31F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDungeonErosionDecor_TypeDefinitionIndex = 42004;

	class ConfigDungeonErosionDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::UInt32 ZKErosionID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Void JKCNGDFDDNG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_JKCNGDFDDNG_OFFSET))(this);
		}

		static ::MoleMole::Config::ConfigDungeonErosionDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigDungeonErosionDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigDungeonErosionDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigDungeonErosionDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDUNGEONEROSIONDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
