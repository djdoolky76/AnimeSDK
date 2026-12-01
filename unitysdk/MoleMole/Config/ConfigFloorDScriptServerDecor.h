#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D1D52C0)
#define MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D1D5250)
#define MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D1D59D0)
#define MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1D5970)
#define MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1D53D0)
#define MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D1D5450)
#define MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D1D5EF0)
#define MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D1D53C0)
#define MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D1D5D40)
#define MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1D5D30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigFloorDScriptServerDecor_TypeDefinitionIndex = 47434;

	class ConfigFloorDScriptServerDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Int32 ID; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* DFScriptName; // 0x20
		::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* InitParam; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigFloorDScriptServerDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigFloorDScriptServerDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::ConfigFloorDScriptServerDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigFloorDScriptServerDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOORDSCRIPTSERVERDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
