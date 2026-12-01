#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/MoleMole/Config/TeamRelationship.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define JFLKDAJMPNL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19C2C050)
#define JFLKDAJMPNL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19C2BF90)
#define JFLKDAJMPNL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19C2C8B0)
#define JFLKDAJMPNL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19C2C850)
#define JFLKDAJMPNL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19C2C160)
#define JFLKDAJMPNL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19C2C1E0)
#define JFLKDAJMPNL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19C2BC00)
#define JFLKDAJMPNL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19C2CEC0)
#define JFLKDAJMPNL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19C2C150)
#define JFLKDAJMPNL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19C2CC80)
#define JFLKDAJMPNL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19C2CD10)
#define JFLKDAJMPNL__CTOR_OFFSET UNITYSDK_OFFSET(0x19C2CBF0)

inline static constexpr unsigned int JFLKDAJMPNL_TypeDefinitionIndex = 42014;

class JFLKDAJMPNL : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::JCPBPCODHDD* MDEEAJCLOGF; // 0x38
	::JCPBPCODHDD* ANMNPPCIEIF; // 0x40
	::MoleMole::Config::TeamRelationship MDDPFFLJMNM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLKDAJMPNL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLKDAJMPNL_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JFLKDAJMPNL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLKDAJMPNL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLKDAJMPNL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JFLKDAJMPNL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFLKDAJMPNL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLKDAJMPNL_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFLKDAJMPNL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JFLKDAJMPNL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JFLKDAJMPNL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFLKDAJMPNL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JFLKDAJMPNL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JFLKDAJMPNL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JFLKDAJMPNL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JFLKDAJMPNL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
