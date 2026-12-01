#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace MoleMole::Config { class FloorStreamingLayerLoadEntry; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CC287A0)
#define MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CC28750)
#define MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CC28B80)
#define MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC28B20)
#define MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC288B0)
#define MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CC28930)
#define MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CC28E20)
#define MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CC288A0)
#define MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1CC28F80)
#define MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1CC28D70)
#define MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CC29010)
#define MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC28E10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigFloorStreamingLayerLoadDecor_TypeDefinitionIndex = 58988;

	class ConfigFloorStreamingLayerLoadDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::FloorStreamingLayerLoadEntry*>* LoadList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigFloorStreamingLayerLoadDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigFloorStreamingLayerLoadDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::MoleMole::Config::ConfigFloorStreamingLayerLoadDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigFloorStreamingLayerLoadDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORSTREAMINGLAYERLOADDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
