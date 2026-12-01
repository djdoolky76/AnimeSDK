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

#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D899AA0)
#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D899A30)
#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D89A150)
#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D89A0F0)
#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D899BB0)
#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D899C30)
#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D89A960)
#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D899BA0)
#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_JKCNGDFDDNG_OFFSET UNITYSDK_OFFSET(0x1D89A680)
#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1D89A720)
#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1D89A5E0)
#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D89A7B0)
#define MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D89A710)

namespace MoleMole::Config
{
	inline static constexpr unsigned int DungeonDynamicGadgetDecor_TypeDefinitionIndex = 84191;

	class DungeonDynamicGadgetDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Int32 MaxNum; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* LimitedVOIDList; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* LimitedZKRewardIDList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Void JKCNGDFDDNG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_JKCNGDFDDNG_OFFSET))(this);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		static ::MoleMole::Config::DungeonDynamicGadgetDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::DungeonDynamicGadgetDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::DungeonDynamicGadgetDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::DungeonDynamicGadgetDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONDYNAMICGADGETDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
