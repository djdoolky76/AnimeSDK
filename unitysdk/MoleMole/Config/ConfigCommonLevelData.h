#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FAHNLCMPBHM_2.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1BC96B80)
#define MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1BC96B30)
#define MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1BC96F40)
#define MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BC96EE0)
#define MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1BC96C90)
#define MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1BC96D10)
#define MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1BC972B0)
#define MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1BC96C80)
#define MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_JOMBDFCKNFK_OFFSET UNITYSDK_OFFSET(0x1BC97380)
#define MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_OGBOOKJBNBK_OFFSET UNITYSDK_OFFSET(0x1BC970D0)
#define MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1BC97160)
#define MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BC97150)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCommonLevelData_TypeDefinitionIndex = 74484;

	class ConfigCommonLevelData : public ::System::Object
	{
	public:
		::System::String* Identifier; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigCommonLevelData* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigCommonLevelData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::String* OGBOOKJBNBK()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_OGBOOKJBNBK_OFFSET))(this);
		}

		static ::MoleMole::Config::ConfigCommonLevelData* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigCommonLevelData*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigCommonLevelData* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigCommonLevelData*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Void JOMBDFCKNFK(::System::Collections::Generic::Dictionary_2<::FAHNLCMPBHM_2<::System::String*, ::System::String*>, ::MoleMole::Config::ConfigCommonLevelData*>* JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::FAHNLCMPBHM_2<::System::String*, ::System::String*>, ::MoleMole::Config::ConfigCommonLevelData*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONLEVELDATA_JOMBDFCKNFK_OFFSET))(this, JFOCNGJBBPF);
		}
	};
}
