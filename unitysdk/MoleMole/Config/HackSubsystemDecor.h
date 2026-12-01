#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1760F410)
#define MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1760F400)
#define MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1760F660)
#define MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1760F5D0)
#define MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1760F520)
#define MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1760F5A0)
#define MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1760F6D0)
#define MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1760F510)
#define MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1760F830)
#define MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1760F6C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int HackSubsystemDecor_TypeDefinitionIndex = 47352;

	class HackSubsystemDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::HackSubsystemDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::HackSubsystemDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		static ::MoleMole::Config::HackSubsystemDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::HackSubsystemDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKSUBSYSTEMDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
