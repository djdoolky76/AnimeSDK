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

#define GBFBIMGEMBJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13BEF0E0)
#define GBFBIMGEMBJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13BEF020)
#define GBFBIMGEMBJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13BEF850)
#define GBFBIMGEMBJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13BEF7F0)
#define GBFBIMGEMBJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13BEF1F0)
#define GBFBIMGEMBJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13BEF270)
#define GBFBIMGEMBJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13BEEE20)
#define GBFBIMGEMBJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13BEFD90)
#define GBFBIMGEMBJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13BEF1E0)
#define GBFBIMGEMBJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13BEFEF0)
#define GBFBIMGEMBJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13BEFBE0)
#define GBFBIMGEMBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13BEFB50)

inline static constexpr unsigned int GBFBIMGEMBJ_TypeDefinitionIndex = 73651;

class GBFBIMGEMBJ : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* MGKPNHEGJEN; // 0x30
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x38
	::JCPBPCODHDD* IKKCANAJKHH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFBIMGEMBJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFBIMGEMBJ_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GBFBIMGEMBJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFBIMGEMBJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFBIMGEMBJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GBFBIMGEMBJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBFBIMGEMBJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBFBIMGEMBJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GBFBIMGEMBJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GBFBIMGEMBJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBFBIMGEMBJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GBFBIMGEMBJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GBFBIMGEMBJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GBFBIMGEMBJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFBIMGEMBJ_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GBFBIMGEMBJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
