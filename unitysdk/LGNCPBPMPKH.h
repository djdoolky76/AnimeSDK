#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define LGNCPBPMPKH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16815020)
#define LGNCPBPMPKH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16814F90)
#define LGNCPBPMPKH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16815740)
#define LGNCPBPMPKH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x168156E0)
#define LGNCPBPMPKH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16815130)
#define LGNCPBPMPKH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x168151B0)
#define LGNCPBPMPKH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16814E10)
#define LGNCPBPMPKH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16815CA0)
#define LGNCPBPMPKH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16815120)
#define LGNCPBPMPKH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16815C10)
#define LGNCPBPMPKH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16815A60)
#define LGNCPBPMPKH__CTOR_OFFSET UNITYSDK_OFFSET(0x168159D0)

inline static constexpr unsigned int LGNCPBPMPKH_TypeDefinitionIndex = 77811;

class LGNCPBPMPKH : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> KBJNALOPPLK; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50
	::HJMKCJBNIKK_1<::System::Single> OBDDPDJMJNA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNCPBPMPKH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNCPBPMPKH_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LGNCPBPMPKH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNCPBPMPKH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNCPBPMPKH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LGNCPBPMPKH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LGNCPBPMPKH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LGNCPBPMPKH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LGNCPBPMPKH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LGNCPBPMPKH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LGNCPBPMPKH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNCPBPMPKH_MGINDKKHBJL_OFFSET))(this);
	}

	static ::LGNCPBPMPKH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LGNCPBPMPKH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LGNCPBPMPKH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LGNCPBPMPKH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
