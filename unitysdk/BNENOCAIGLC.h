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

#define BNENOCAIGLC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1747C0A0)
#define BNENOCAIGLC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1747C010)
#define BNENOCAIGLC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1747C7C0)
#define BNENOCAIGLC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1747C760)
#define BNENOCAIGLC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1747C1B0)
#define BNENOCAIGLC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1747C230)
#define BNENOCAIGLC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1747BEC0)
#define BNENOCAIGLC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1747CAE0)
#define BNENOCAIGLC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1747C1A0)
#define BNENOCAIGLC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1747CDF0)
#define BNENOCAIGLC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1747CC40)
#define BNENOCAIGLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1747CA50)

inline static constexpr unsigned int BNENOCAIGLC_TypeDefinitionIndex = 56186;

class BNENOCAIGLC : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Int32> OBDDPDJMJNA; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Int32> KBJNALOPPLK; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNENOCAIGLC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNENOCAIGLC_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BNENOCAIGLC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNENOCAIGLC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNENOCAIGLC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BNENOCAIGLC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BNENOCAIGLC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BNENOCAIGLC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BNENOCAIGLC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BNENOCAIGLC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BNENOCAIGLC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BNENOCAIGLC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BNENOCAIGLC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BNENOCAIGLC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BNENOCAIGLC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNENOCAIGLC_MGINDKKHBJL_OFFSET))(this);
	}
};
