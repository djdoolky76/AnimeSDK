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

#define FGMCDBGBPOP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16CB1370)
#define FGMCDBGBPOP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16CB12D0)
#define FGMCDBGBPOP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16CB2060)
#define FGMCDBGBPOP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16CB2000)
#define FGMCDBGBPOP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16CB1480)
#define FGMCDBGBPOP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16CB1500)
#define FGMCDBGBPOP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16CB0CA0)
#define FGMCDBGBPOP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16CB27C0)
#define FGMCDBGBPOP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16CB1470)
#define FGMCDBGBPOP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16CB2730)
#define FGMCDBGBPOP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16CB2580)
#define FGMCDBGBPOP__CTOR_OFFSET UNITYSDK_OFFSET(0x16CB2480)

inline static constexpr unsigned int FGMCDBGBPOP_TypeDefinitionIndex = 95990;

class FGMCDBGBPOP : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::Single> IOEJNJBEDMF; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::String*> KAHLPOHBEJF; // 0x50
	::System::Byte _padding1[0x18];
	::HJMKCJBNIKK_1<::System::Single> BCMEHODPCKN; // 0x70
	::System::Byte _padding2[0x18];
	::HJMKCJBNIKK_1<::System::String*> AAIONFOHCMF; // 0x90
	::System::Byte _padding3[0x18];
	::JCPBPCODHDD* IEMHCHJBMIC; // 0xB0
	::HJMKCJBNIKK_1<::System::String*> LGGHBNHOPIP; // 0xB8
	::System::Byte _padding4[0x18];
	::JCPBPCODHDD* IMMDHIMJMDC; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMCDBGBPOP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMCDBGBPOP_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FGMCDBGBPOP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMCDBGBPOP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMCDBGBPOP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FGMCDBGBPOP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FGMCDBGBPOP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FGMCDBGBPOP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FGMCDBGBPOP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FGMCDBGBPOP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FGMCDBGBPOP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FGMCDBGBPOP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMCDBGBPOP_MGINDKKHBJL_OFFSET))(this);
	}

	static ::FGMCDBGBPOP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FGMCDBGBPOP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FGMCDBGBPOP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
