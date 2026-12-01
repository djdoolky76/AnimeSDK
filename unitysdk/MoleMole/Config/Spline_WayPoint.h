#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x893A90)
#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x8939F0)
#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1CC48E00)
#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x893E00)
#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x893C10)
#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x893B80)
#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1CC48EE0)
#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x893AA0)
#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x1CC48490)
#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x893CE0)
#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_HKMLFHJLCLM_OFFSET UNITYSDK_OFFSET(0x893D10)
#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x893C70)
#define MOLEMOLE_CONFIG_SPLINE_WAYPOINT_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x893DA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int Spline_WayPoint_TypeDefinitionIndex = 51263;

	struct alignas(8) Spline_WayPoint
	{
		::System::String* Name; // 0x10
		::System::Int32 Index; // 0x18

		/*
		static ::MoleMole::Config::Spline_WayPoint get_Empty()
		{
			return ((::MoleMole::Config::Spline_WayPoint(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_GET_EMPTY_OFFSET))();
		}
		*/

		/*
		::System::Boolean Equals(::MoleMole::Config::Spline_WayPoint AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::Spline_WayPoint))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_EQUALS_OFFSET))(this, AKKLNKEOECJ);
		}
		*/

		::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
		}

		/*
		static ::System::Boolean FCJEACJMACP(::MoleMole::Config::Spline_WayPoint GOGJODBCPHH, ::MoleMole::Config::Spline_WayPoint LFNGCGMMHGK)
		{
			return ((::System::Boolean(*)(::MoleMole::Config::Spline_WayPoint, ::MoleMole::Config::Spline_WayPoint))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
		}
		*/

		/*
		static ::System::Boolean GCBMLKHCMPC(::MoleMole::Config::Spline_WayPoint GOGJODBCPHH, ::MoleMole::Config::Spline_WayPoint LFNGCGMMHGK)
		{
			return ((::System::Boolean(*)(::MoleMole::Config::Spline_WayPoint, ::MoleMole::Config::Spline_WayPoint))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
		}
		*/

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		/*
		::System::Boolean HKMLFHJLCLM(::MoleMole::Config::Spline_WayPoint& AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::Spline_WayPoint&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_HKMLFHJLCLM_OFFSET))(this, AKKLNKEOECJ);
		}
		*/

		::System::Int32 KFOEDOONLKE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_KFOEDOONLKE_OFFSET))(this);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SPLINE_WAYPOINT_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
