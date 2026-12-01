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

#define KMICHNIBENL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15867A60)
#define KMICHNIBENL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x158679D0)
#define KMICHNIBENL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15868180)
#define KMICHNIBENL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15868120)
#define KMICHNIBENL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15867B70)
#define KMICHNIBENL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15867BF0)
#define KMICHNIBENL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15867880)
#define KMICHNIBENL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x158686E0)
#define KMICHNIBENL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15867B60)
#define KMICHNIBENL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15868650)
#define KMICHNIBENL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x158684A0)
#define KMICHNIBENL__CTOR_OFFSET UNITYSDK_OFFSET(0x15868410)

inline static constexpr unsigned int KMICHNIBENL_TypeDefinitionIndex = 71251;

class KMICHNIBENL : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Boolean> KBJNALOPPLK; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50
	::HJMKCJBNIKK_1<::System::Boolean> OBDDPDJMJNA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMICHNIBENL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMICHNIBENL_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KMICHNIBENL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMICHNIBENL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMICHNIBENL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KMICHNIBENL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KMICHNIBENL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KMICHNIBENL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KMICHNIBENL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KMICHNIBENL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KMICHNIBENL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMICHNIBENL_MGINDKKHBJL_OFFSET))(this);
	}

	static ::KMICHNIBENL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KMICHNIBENL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KMICHNIBENL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KMICHNIBENL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
