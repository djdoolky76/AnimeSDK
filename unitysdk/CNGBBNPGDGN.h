#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CNGBBNPGDGN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x103F2480)
#define CNGBBNPGDGN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x103F23F0)
#define CNGBBNPGDGN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x103F29D0)
#define CNGBBNPGDGN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x103F2970)
#define CNGBBNPGDGN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x103F2590)
#define CNGBBNPGDGN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x103F2610)
#define CNGBBNPGDGN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x103F1A90)
#define CNGBBNPGDGN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x103F2CC0)
#define CNGBBNPGDGN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x103F2580)
#define CNGBBNPGDGN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x103F2E20)
#define CNGBBNPGDGN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x103F2EB0)
#define CNGBBNPGDGN__CTOR_OFFSET UNITYSDK_OFFSET(0x103F2C30)

inline static constexpr unsigned int CNGBBNPGDGN_TypeDefinitionIndex = 54493;

class CNGBBNPGDGN : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> AHAFEJEFGGI; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGBBNPGDGN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGBBNPGDGN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CNGBBNPGDGN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGBBNPGDGN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGBBNPGDGN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CNGBBNPGDGN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CNGBBNPGDGN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CNGBBNPGDGN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CNGBBNPGDGN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CNGBBNPGDGN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGBBNPGDGN_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CNGBBNPGDGN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CNGBBNPGDGN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CNGBBNPGDGN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CNGBBNPGDGN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CNGBBNPGDGN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
