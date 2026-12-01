#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define GLAFEDPNBHD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x197ED6C0)
#define GLAFEDPNBHD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x197ED600)
#define GLAFEDPNBHD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x197EDE30)
#define GLAFEDPNBHD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x197EDDD0)
#define GLAFEDPNBHD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x197ED7D0)
#define GLAFEDPNBHD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x197ED850)
#define GLAFEDPNBHD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x197ED270)
#define GLAFEDPNBHD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x197EE280)
#define GLAFEDPNBHD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x197ED7C0)
#define GLAFEDPNBHD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x197EE1F0)
#define GLAFEDPNBHD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x197EE3E0)
#define GLAFEDPNBHD__CTOR_OFFSET UNITYSDK_OFFSET(0x197EE160)

inline static constexpr unsigned int GLAFEDPNBHD_TypeDefinitionIndex = 71775;

class GLAFEDPNBHD : public ::NLCAMJIBDJG
{
public:
	::JCPBPCODHDD* AENFOOLIGCC; // 0x30
	::JNLJCNHHLDP* FPOMKPGIJAM; // 0x38
	::JCPBPCODHDD* LHOPCJGBEHO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAFEDPNBHD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAFEDPNBHD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GLAFEDPNBHD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAFEDPNBHD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAFEDPNBHD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GLAFEDPNBHD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GLAFEDPNBHD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAFEDPNBHD_MGINDKKHBJL_OFFSET))(this);
	}

	static ::GLAFEDPNBHD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GLAFEDPNBHD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GLAFEDPNBHD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GLAFEDPNBHD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GLAFEDPNBHD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GLAFEDPNBHD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GLAFEDPNBHD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GLAFEDPNBHD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
