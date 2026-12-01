#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECBPKCGLNEK.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define JFCHBPLLFNC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1470A590)
#define JFCHBPLLFNC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1470A500)
#define JFCHBPLLFNC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1470AC60)
#define JFCHBPLLFNC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1470AC00)
#define JFCHBPLLFNC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1470A6A0)
#define JFCHBPLLFNC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1470A720)
#define JFCHBPLLFNC_HEIADGOPPGE_OFFSET UNITYSDK_OFFSET(0x1470B0F0)
#define JFCHBPLLFNC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1470B100)
#define JFCHBPLLFNC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1470A690)
#define JFCHBPLLFNC_MHIHHFCOCBC_OFFSET UNITYSDK_OFFSET(0x1470A060)
#define JFCHBPLLFNC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1470AF40)
#define JFCHBPLLFNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1470AEB0)

inline static constexpr unsigned int JFCHBPLLFNC_TypeDefinitionIndex = 44269;

class JFCHBPLLFNC : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* DCDKOOOFKHC; // 0x30
	::HJMKCJBNIKK_1<::System::Int32> ANCJIPLOCIP; // 0x38
	::System::Byte _padding0[0x18];
	::ECBPKCGLNEK HDOHONNMGCM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCHBPLLFNC__CTOR_OFFSET))(this);
	}

	::System::Void MHIHHFCOCBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCHBPLLFNC_MHIHHFCOCBC_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JFCHBPLLFNC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCHBPLLFNC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCHBPLLFNC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JFCHBPLLFNC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFCHBPLLFNC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JFCHBPLLFNC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JFCHBPLLFNC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFCHBPLLFNC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFCHBPLLFNC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void HEIADGOPPGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCHBPLLFNC_HEIADGOPPGE_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JFCHBPLLFNC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JFCHBPLLFNC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JFCHBPLLFNC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JFCHBPLLFNC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
