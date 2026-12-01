#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define GHKCFHCMPFG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C63B240)
#define GHKCFHCMPFG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C63B1A0)
#define GHKCFHCMPFG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C63B860)
#define GHKCFHCMPFG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C63B800)
#define GHKCFHCMPFG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C63B350)
#define GHKCFHCMPFG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C63B3D0)
#define GHKCFHCMPFG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1C63B050)
#define GHKCFHCMPFG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C63BBA0)
#define GHKCFHCMPFG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C63B340)
#define GHKCFHCMPFG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1C63BEB0)
#define GHKCFHCMPFG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C63BD00)
#define GHKCFHCMPFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C63BB10)

inline static constexpr unsigned int GHKCFHCMPFG_TypeDefinitionIndex = 47410;

class GHKCFHCMPFG : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* IKKCANAJKHH; // 0x30
	::JCPBPCODHDD* MGKPNHEGJEN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKCFHCMPFG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKCFHCMPFG_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GHKCFHCMPFG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKCFHCMPFG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKCFHCMPFG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GHKCFHCMPFG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GHKCFHCMPFG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GHKCFHCMPFG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GHKCFHCMPFG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GHKCFHCMPFG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GHKCFHCMPFG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GHKCFHCMPFG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GHKCFHCMPFG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GHKCFHCMPFG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GHKCFHCMPFG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKCFHCMPFG_MGINDKKHBJL_OFFSET))(this);
	}
};
