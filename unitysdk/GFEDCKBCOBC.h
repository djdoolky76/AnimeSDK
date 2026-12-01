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

#define GFEDCKBCOBC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x151E6F70)
#define GFEDCKBCOBC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x151E6EE0)
#define GFEDCKBCOBC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x151E7A30)
#define GFEDCKBCOBC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x151E79D0)
#define GFEDCKBCOBC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x151E7080)
#define GFEDCKBCOBC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x151E7100)
#define GFEDCKBCOBC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x151E68D0)
#define GFEDCKBCOBC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x151E7F40)
#define GFEDCKBCOBC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x151E7070)
#define GFEDCKBCOBC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x151E7EB0)
#define GFEDCKBCOBC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x151E80A0)
#define GFEDCKBCOBC__CTOR_OFFSET UNITYSDK_OFFSET(0x151E7DB0)

inline static constexpr unsigned int GFEDCKBCOBC_TypeDefinitionIndex = 60338;

class GFEDCKBCOBC : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::Single> IOEJNJBEDMF; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::String*> LGGHBNHOPIP; // 0x50
	::System::Byte _padding1[0x18];
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x70
	::HJMKCJBNIKK_1<::System::String*> KAHLPOHBEJF; // 0x78
	::System::Byte _padding2[0x18];
	::HJMKCJBNIKK_1<::System::String*> AAIONFOHCMF; // 0x98
	::System::Byte _padding3[0x18];
	::HJMKCJBNIKK_1<::System::Single> BCMEHODPCKN; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFEDCKBCOBC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFEDCKBCOBC_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GFEDCKBCOBC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFEDCKBCOBC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFEDCKBCOBC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GFEDCKBCOBC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GFEDCKBCOBC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFEDCKBCOBC_MGINDKKHBJL_OFFSET))(this);
	}

	static ::GFEDCKBCOBC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GFEDCKBCOBC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GFEDCKBCOBC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GFEDCKBCOBC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GFEDCKBCOBC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GFEDCKBCOBC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GFEDCKBCOBC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GFEDCKBCOBC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
