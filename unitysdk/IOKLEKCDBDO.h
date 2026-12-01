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

#define IOKLEKCDBDO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x163A0150)
#define IOKLEKCDBDO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x163A00C0)
#define IOKLEKCDBDO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x163A0870)
#define IOKLEKCDBDO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x163A0810)
#define IOKLEKCDBDO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x163A0260)
#define IOKLEKCDBDO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x163A02E0)
#define IOKLEKCDBDO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1639FF70)
#define IOKLEKCDBDO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x163A0B90)
#define IOKLEKCDBDO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x163A0250)
#define IOKLEKCDBDO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x163A0EA0)
#define IOKLEKCDBDO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x163A0CF0)
#define IOKLEKCDBDO__CTOR_OFFSET UNITYSDK_OFFSET(0x163A0B00)

inline static constexpr unsigned int IOKLEKCDBDO_TypeDefinitionIndex = 77190;

class IOKLEKCDBDO : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Int32> KBJNALOPPLK; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50
	::HJMKCJBNIKK_1<::System::Int32> OBDDPDJMJNA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKLEKCDBDO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKLEKCDBDO_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IOKLEKCDBDO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKLEKCDBDO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKLEKCDBDO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IOKLEKCDBDO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IOKLEKCDBDO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IOKLEKCDBDO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IOKLEKCDBDO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IOKLEKCDBDO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::IOKLEKCDBDO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IOKLEKCDBDO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IOKLEKCDBDO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IOKLEKCDBDO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IOKLEKCDBDO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKLEKCDBDO_MGINDKKHBJL_OFFSET))(this);
	}
};
