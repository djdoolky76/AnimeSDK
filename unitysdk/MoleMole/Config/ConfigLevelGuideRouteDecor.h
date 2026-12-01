#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/MoleMole/Config/ConfigLevelGuideRouteEntry.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D164910)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D1648C0)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D164D80)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D164D20)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D164A20)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D164AA0)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D1650B0)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D164A10)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1D165020)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1D164F70)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D165210)
#define MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D165010)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLevelGuideRouteDecor_TypeDefinitionIndex = 52436;

	class ConfigLevelGuideRouteDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLevelGuideRouteEntry>* RouteEntries; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigLevelGuideRouteDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigLevelGuideRouteDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		static ::MoleMole::Config::ConfigLevelGuideRouteDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigLevelGuideRouteDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELGUIDEROUTEDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
