#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define BKIFFJHIDAE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18464A90)
#define BKIFFJHIDAE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x184649D0)
#define BKIFFJHIDAE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18465200)
#define BKIFFJHIDAE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x184651A0)
#define BKIFFJHIDAE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18464BA0)
#define BKIFFJHIDAE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18464C20)
#define BKIFFJHIDAE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x18464720)
#define BKIFFJHIDAE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18465620)
#define BKIFFJHIDAE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18464B90)
#define BKIFFJHIDAE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x18465590)
#define BKIFFJHIDAE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18465780)
#define BKIFFJHIDAE__CTOR_OFFSET UNITYSDK_OFFSET(0x18465500)

inline static constexpr unsigned int BKIFFJHIDAE_TypeDefinitionIndex = 51160;

class BKIFFJHIDAE : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* CKBPNMFMLON; // 0x30
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x38
	::JCPBPCODHDD* MHGAMOEIMEC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKIFFJHIDAE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKIFFJHIDAE_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BKIFFJHIDAE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKIFFJHIDAE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKIFFJHIDAE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BKIFFJHIDAE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKIFFJHIDAE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKIFFJHIDAE_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BKIFFJHIDAE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKIFFJHIDAE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BKIFFJHIDAE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BKIFFJHIDAE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BKIFFJHIDAE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::BKIFFJHIDAE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BKIFFJHIDAE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKIFFJHIDAE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
