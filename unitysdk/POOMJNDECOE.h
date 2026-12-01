#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define POOMJNDECOE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x187A04A0)
#define POOMJNDECOE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x187A0400)
#define POOMJNDECOE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x187A0AC0)
#define POOMJNDECOE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x187A0A60)
#define POOMJNDECOE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x187A05B0)
#define POOMJNDECOE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x187A0630)
#define POOMJNDECOE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x187A01A0)
#define POOMJNDECOE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x187A0FB0)
#define POOMJNDECOE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x187A05A0)
#define POOMJNDECOE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x187A1110)
#define POOMJNDECOE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x187A0E00)
#define POOMJNDECOE__CTOR_OFFSET UNITYSDK_OFFSET(0x187A0D70)

inline static constexpr unsigned int POOMJNDECOE_TypeDefinitionIndex = 54951;

class POOMJNDECOE : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* FGDJKAMJKAA; // 0x30
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOMJNDECOE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOMJNDECOE_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + POOMJNDECOE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + POOMJNDECOE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POOMJNDECOE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + POOMJNDECOE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + POOMJNDECOE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + POOMJNDECOE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::POOMJNDECOE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::POOMJNDECOE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + POOMJNDECOE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + POOMJNDECOE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::POOMJNDECOE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::POOMJNDECOE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + POOMJNDECOE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOMJNDECOE_MGINDKKHBJL_OFFSET))(this);
	}
};
