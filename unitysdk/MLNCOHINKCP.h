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

#define MLNCOHINKCP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14297A20)
#define MLNCOHINKCP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14297980)
#define MLNCOHINKCP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x142980D0)
#define MLNCOHINKCP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14298070)
#define MLNCOHINKCP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14297B30)
#define MLNCOHINKCP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14297BB0)
#define MLNCOHINKCP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14297510)
#define MLNCOHINKCP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x142984A0)
#define MLNCOHINKCP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14297B20)
#define MLNCOHINKCP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14298410)
#define MLNCOHINKCP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14298600)
#define MLNCOHINKCP__CTOR_OFFSET UNITYSDK_OFFSET(0x14298380)

inline static constexpr unsigned int MLNCOHINKCP_TypeDefinitionIndex = 79842;

class MLNCOHINKCP : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> BJCABKGLNNP; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* AAOCPBIGLIL; // 0x50
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNCOHINKCP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNCOHINKCP_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MLNCOHINKCP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNCOHINKCP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNCOHINKCP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MLNCOHINKCP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MLNCOHINKCP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNCOHINKCP_MGINDKKHBJL_OFFSET))(this);
	}

	static ::MLNCOHINKCP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MLNCOHINKCP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MLNCOHINKCP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MLNCOHINKCP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MLNCOHINKCP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MLNCOHINKCP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MLNCOHINKCP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MLNCOHINKCP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
