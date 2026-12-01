#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace MoleMole::Config { class DungeonMiscTimeCtrlInfo; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1B8DD2D0)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1B8DD280)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1B8DD6B0)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B8DD650)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B8DD3E0)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1B8DD460)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1B8DDB30)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1B8DD3D0)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1B8DDC90)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1B8DD8A0)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1B8DDD20)
#define MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8DDB20)

namespace MoleMole::Config
{
	inline static constexpr unsigned int DungeonMiscTimeCtrlDecor_TypeDefinitionIndex = 46003;

	class DungeonMiscTimeCtrlDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::DungeonMiscTimeCtrlInfo*>* TimeCtrlList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::DungeonMiscTimeCtrlDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::DungeonMiscTimeCtrlDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::MoleMole::Config::DungeonMiscTimeCtrlDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::DungeonMiscTimeCtrlDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCTIMECTRLDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
