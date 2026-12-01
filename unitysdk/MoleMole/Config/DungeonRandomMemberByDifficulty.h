#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DungeonRandomMemberSet; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D16ED60)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D16ED10)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D16F140)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D16F0E0)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D16EE70)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D16EEF0)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D16F4F0)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D16EE60)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D16F340)
#define MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D16F330)

namespace MoleMole::Config
{
	inline static constexpr unsigned int DungeonRandomMemberByDifficulty_TypeDefinitionIndex = 41636;

	class DungeonRandomMemberByDifficulty : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::DungeonRandomMemberSet*>* RandomSet; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::DungeonRandomMemberByDifficulty* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::DungeonRandomMemberByDifficulty*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::MoleMole::Config::DungeonRandomMemberByDifficulty* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::DungeonRandomMemberByDifficulty*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DUNGEONRANDOMMEMBERBYDIFFICULTY_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}
	};
}
