#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C28F760)
#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C28F750)
#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C28FB20)
#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C28FAC0)
#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C28F870)
#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C28F8F0)
#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C28FFA0)
#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C28F860)
#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_JKCNGDFDDNG_OFFSET UNITYSDK_OFFSET(0x1C28F6E0)
#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x1C28FD60)
#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1C28F640)
#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C28FDF0)
#define MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C28FD50)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ZiplineSubsystemDecor_TypeDefinitionIndex = 65276;

	class ZiplineSubsystemDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Boolean EnableSceneAreaOptimization; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR__CTOR_OFFSET))(this);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Void JKCNGDFDDNG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_JKCNGDFDDNG_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::MoleMole::Config::ZiplineSubsystemDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ZiplineSubsystemDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ZiplineSubsystemDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ZiplineSubsystemDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINESUBSYSTEMDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
