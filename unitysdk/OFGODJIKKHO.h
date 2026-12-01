#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OFGODJIKKHO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x158F8880)
#define OFGODJIKKHO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x158F8830)
#define OFGODJIKKHO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x158F9120)
#define OFGODJIKKHO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x158F90C0)
#define OFGODJIKKHO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x158F8990)
#define OFGODJIKKHO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x158F8A10)
#define OFGODJIKKHO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x158F8490)
#define OFGODJIKKHO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x158F9440)
#define OFGODJIKKHO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x158F8980)
#define OFGODJIKKHO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x158F9750)
#define OFGODJIKKHO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x158F95A0)
#define OFGODJIKKHO__CTOR_OFFSET UNITYSDK_OFFSET(0x158F93B0)

inline static constexpr unsigned int OFGODJIKKHO_TypeDefinitionIndex = 69063;

class OFGODJIKKHO : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::Boolean> NEEPDNJDOEE; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Int32> FLEKOGLNKBO; // 0x50
	::System::Byte _padding1[0x18];
	::HJMKCJBNIKK_1<::System::String*> LPPJLFGFMOG; // 0x70
	::System::Byte _padding2[0x18];
	::HJMKCJBNIKK_1<::System::Int32> AFCNHADHNKH; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGODJIKKHO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGODJIKKHO_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OFGODJIKKHO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGODJIKKHO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGODJIKKHO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OFGODJIKKHO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OFGODJIKKHO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OFGODJIKKHO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OFGODJIKKHO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OFGODJIKKHO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OFGODJIKKHO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OFGODJIKKHO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OFGODJIKKHO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OFGODJIKKHO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OFGODJIKKHO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGODJIKKHO_MGINDKKHBJL_OFFSET))(this);
	}
};
