#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NIEMEGEJNPD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15219EF0)
#define NIEMEGEJNPD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15219E30)
#define NIEMEGEJNPD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1521A6D0)
#define NIEMEGEJNPD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1521A670)
#define NIEMEGEJNPD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1521A000)
#define NIEMEGEJNPD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1521A080)
#define NIEMEGEJNPD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x152194F0)
#define NIEMEGEJNPD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1521AC10)
#define NIEMEGEJNPD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15219FF0)
#define NIEMEGEJNPD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1521AD70)
#define NIEMEGEJNPD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1521AA60)
#define NIEMEGEJNPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1521A9D0)

inline static constexpr unsigned int NIEMEGEJNPD_TypeDefinitionIndex = 69043;

class NIEMEGEJNPD : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> MOEIDJCLCPD; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* CANDBEOIOBA; // 0x50
	::JNLJCNHHLDP* FGDJKAMJKAA; // 0x58
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEMEGEJNPD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEMEGEJNPD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NIEMEGEJNPD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEMEGEJNPD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEMEGEJNPD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NIEMEGEJNPD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NIEMEGEJNPD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NIEMEGEJNPD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NIEMEGEJNPD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NIEMEGEJNPD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NIEMEGEJNPD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NIEMEGEJNPD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NIEMEGEJNPD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NIEMEGEJNPD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NIEMEGEJNPD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEMEGEJNPD_MGINDKKHBJL_OFFSET))(this);
	}
};
