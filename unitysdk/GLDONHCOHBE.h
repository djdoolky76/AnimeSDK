#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GLDONHCOHBE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1A3C9CD0)
#define GLDONHCOHBE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1A3C9C10)
#define GLDONHCOHBE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A3CA6B0)
#define GLDONHCOHBE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A3CA650)
#define GLDONHCOHBE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A3C9DE0)
#define GLDONHCOHBE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A3C9E60)
#define GLDONHCOHBE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1A3C8C90)
#define GLDONHCOHBE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1A3CAB10)
#define GLDONHCOHBE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1A3C9DD0)
#define GLDONHCOHBE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1A3CAC70)
#define GLDONHCOHBE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1A3CAD00)
#define GLDONHCOHBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3CAA80)

inline static constexpr unsigned int GLDONHCOHBE_TypeDefinitionIndex = 94624;

class GLDONHCOHBE : public ::GBCCHDJADGP
{
public:
	::System::String* AGPCJIKBMCA; // 0x30
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x38
	::JNLJCNHHLDP* EFAEFNIBEKD; // 0x40
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x48
	::System::Boolean BDFCFFNEODL; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDONHCOHBE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDONHCOHBE_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GLDONHCOHBE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDONHCOHBE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDONHCOHBE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GLDONHCOHBE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GLDONHCOHBE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GLDONHCOHBE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GLDONHCOHBE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GLDONHCOHBE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GLDONHCOHBE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDONHCOHBE_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GLDONHCOHBE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GLDONHCOHBE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GLDONHCOHBE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GLDONHCOHBE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
