#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define HAOJOLMBDEN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x130293B0)
#define HAOJOLMBDEN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13029310)
#define HAOJOLMBDEN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x130299D0)
#define HAOJOLMBDEN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13029970)
#define HAOJOLMBDEN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x130294C0)
#define HAOJOLMBDEN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13029540)
#define HAOJOLMBDEN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x130291A0)
#define HAOJOLMBDEN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13029D10)
#define HAOJOLMBDEN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x130294B0)
#define HAOJOLMBDEN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13029E70)
#define HAOJOLMBDEN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13029F00)
#define HAOJOLMBDEN__CTOR_OFFSET UNITYSDK_OFFSET(0x13029C80)

inline static constexpr unsigned int HAOJOLMBDEN_TypeDefinitionIndex = 56882;

class HAOJOLMBDEN : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* MGKPNHEGJEN; // 0x30
	::JCPBPCODHDD* IKKCANAJKHH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOJOLMBDEN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOJOLMBDEN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HAOJOLMBDEN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOJOLMBDEN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOJOLMBDEN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HAOJOLMBDEN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HAOJOLMBDEN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HAOJOLMBDEN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HAOJOLMBDEN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HAOJOLMBDEN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HAOJOLMBDEN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HAOJOLMBDEN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOJOLMBDEN_MGINDKKHBJL_OFFSET))(this);
	}

	static ::HAOJOLMBDEN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HAOJOLMBDEN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HAOJOLMBDEN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
