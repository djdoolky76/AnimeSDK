#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace MoleMole::Config { class DungeonMiscCtrlInfo; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1AB1F9F0)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1AB1F9A0)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AB1FDD0)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AB1FD70)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AB1FB00)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AB1FB80)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1AB202E0)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1AB1FAF0)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1AB20250)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1AB1FFC0)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1AB20440)
#define MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB20240)

namespace MoleMole::Config
{
	inline static constexpr unsigned int DungeonMiscCtrlDecor_TypeDefinitionIndex = 57383;

	class DungeonMiscCtrlDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::DungeonMiscCtrlInfo*>* CtrlList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::MoleMole::Config::DungeonMiscCtrlDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::DungeonMiscCtrlDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		static ::MoleMole::Config::DungeonMiscCtrlDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::DungeonMiscCtrlDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONMISCCTRLDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
