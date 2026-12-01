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

#define OBPMFMPPOID_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xC955260)
#define OBPMFMPPOID_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xC9551D0)
#define OBPMFMPPOID_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xC9557D0)
#define OBPMFMPPOID_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xC955770)
#define OBPMFMPPOID_FROMFLX_OFFSET UNITYSDK_OFFSET(0xC955370)
#define OBPMFMPPOID_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xC9553F0)
#define OBPMFMPPOID_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0xC9550A0)
#define OBPMFMPPOID_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xC955C50)
#define OBPMFMPPOID_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xC955360)
#define OBPMFMPPOID_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0xC955DB0)
#define OBPMFMPPOID_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xC955AA0)
#define OBPMFMPPOID__CTOR_OFFSET UNITYSDK_OFFSET(0xC955A10)

inline static constexpr unsigned int OBPMFMPPOID_TypeDefinitionIndex = 61138;

class OBPMFMPPOID : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> ELGBPCMEINF; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPMFMPPOID__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPMFMPPOID_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OBPMFMPPOID_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPMFMPPOID_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPMFMPPOID_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OBPMFMPPOID_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OBPMFMPPOID_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OBPMFMPPOID* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OBPMFMPPOID*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OBPMFMPPOID_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OBPMFMPPOID_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OBPMFMPPOID* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OBPMFMPPOID*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OBPMFMPPOID_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPMFMPPOID_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OBPMFMPPOID_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
