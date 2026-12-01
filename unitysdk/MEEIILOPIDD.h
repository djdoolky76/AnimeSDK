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

#define MEEIILOPIDD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14DD3980)
#define MEEIILOPIDD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14DD38F0)
#define MEEIILOPIDD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14DD3EF0)
#define MEEIILOPIDD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14DD3E90)
#define MEEIILOPIDD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14DD3A90)
#define MEEIILOPIDD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14DD3B10)
#define MEEIILOPIDD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14DD37D0)
#define MEEIILOPIDD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14DD4400)
#define MEEIILOPIDD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14DD3A80)
#define MEEIILOPIDD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14DD41C0)
#define MEEIILOPIDD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14DD4250)
#define MEEIILOPIDD__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD4130)

inline static constexpr unsigned int MEEIILOPIDD_TypeDefinitionIndex = 95439;

class MEEIILOPIDD : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::HJMKCJBNIKK_1<::System::Boolean> OBDDPDJMJNA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEEIILOPIDD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEEIILOPIDD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MEEIILOPIDD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEEIILOPIDD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEEIILOPIDD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MEEIILOPIDD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MEEIILOPIDD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEEIILOPIDD_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MEEIILOPIDD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MEEIILOPIDD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MEEIILOPIDD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MEEIILOPIDD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MEEIILOPIDD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MEEIILOPIDD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MEEIILOPIDD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MEEIILOPIDD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
