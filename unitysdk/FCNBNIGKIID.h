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

#define FCNBNIGKIID_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1571E710)
#define FCNBNIGKIID_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1571E680)
#define FCNBNIGKIID_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1571EE30)
#define FCNBNIGKIID_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1571EDD0)
#define FCNBNIGKIID_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1571E820)
#define FCNBNIGKIID_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1571E8A0)
#define FCNBNIGKIID_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1571E530)
#define FCNBNIGKIID_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1571F150)
#define FCNBNIGKIID_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1571E810)
#define FCNBNIGKIID_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1571F2B0)
#define FCNBNIGKIID_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1571F340)
#define FCNBNIGKIID__CTOR_OFFSET UNITYSDK_OFFSET(0x1571F0C0)

inline static constexpr unsigned int FCNBNIGKIID_TypeDefinitionIndex = 84993;

class FCNBNIGKIID : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Boolean> KBJNALOPPLK; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50
	::HJMKCJBNIKK_1<::System::Boolean> OBDDPDJMJNA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCNBNIGKIID__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCNBNIGKIID_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FCNBNIGKIID_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCNBNIGKIID_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCNBNIGKIID_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FCNBNIGKIID_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCNBNIGKIID_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FCNBNIGKIID* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FCNBNIGKIID*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FCNBNIGKIID_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCNBNIGKIID_MGINDKKHBJL_OFFSET))(this);
	}

	static ::FCNBNIGKIID* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FCNBNIGKIID*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCNBNIGKIID_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCNBNIGKIID_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FCNBNIGKIID_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
