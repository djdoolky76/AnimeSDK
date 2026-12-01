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

#define CLHLBGEDLIN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x184B0FC0)
#define CLHLBGEDLIN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x184B0F20)
#define CLHLBGEDLIN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x184B1670)
#define CLHLBGEDLIN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x184B1610)
#define CLHLBGEDLIN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x184B10D0)
#define CLHLBGEDLIN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x184B1150)
#define CLHLBGEDLIN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x184B0CA0)
#define CLHLBGEDLIN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x184B1B60)
#define CLHLBGEDLIN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x184B10C0)
#define CLHLBGEDLIN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x184B1CC0)
#define CLHLBGEDLIN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x184B19B0)
#define CLHLBGEDLIN__CTOR_OFFSET UNITYSDK_OFFSET(0x184B1920)

inline static constexpr unsigned int CLHLBGEDLIN_TypeDefinitionIndex = 63445;

class CLHLBGEDLIN : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> GLEBJNLNLBF; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHLBGEDLIN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHLBGEDLIN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CLHLBGEDLIN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHLBGEDLIN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHLBGEDLIN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CLHLBGEDLIN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CLHLBGEDLIN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CLHLBGEDLIN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CLHLBGEDLIN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CLHLBGEDLIN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CLHLBGEDLIN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CLHLBGEDLIN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CLHLBGEDLIN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CLHLBGEDLIN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CLHLBGEDLIN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHLBGEDLIN_MGINDKKHBJL_OFFSET))(this);
	}
};
