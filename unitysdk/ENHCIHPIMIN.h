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

#define ENHCIHPIMIN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12F30BC0)
#define ENHCIHPIMIN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12F30B30)
#define ENHCIHPIMIN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12F31130)
#define ENHCIHPIMIN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12F310D0)
#define ENHCIHPIMIN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12F30CD0)
#define ENHCIHPIMIN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12F30D50)
#define ENHCIHPIMIN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x12F30A00)
#define ENHCIHPIMIN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12F31400)
#define ENHCIHPIMIN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12F30CC0)
#define ENHCIHPIMIN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x12F31710)
#define ENHCIHPIMIN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12F31560)
#define ENHCIHPIMIN__CTOR_OFFSET UNITYSDK_OFFSET(0x12F31370)

inline static constexpr unsigned int ENHCIHPIMIN_TypeDefinitionIndex = 96860;

class ENHCIHPIMIN : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> ELGBPCMEINF; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHCIHPIMIN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHCIHPIMIN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ENHCIHPIMIN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHCIHPIMIN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHCIHPIMIN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ENHCIHPIMIN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ENHCIHPIMIN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ENHCIHPIMIN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ENHCIHPIMIN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::ENHCIHPIMIN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ENHCIHPIMIN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ENHCIHPIMIN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::ENHCIHPIMIN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ENHCIHPIMIN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ENHCIHPIMIN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHCIHPIMIN_MGINDKKHBJL_OFFSET))(this);
	}
};
