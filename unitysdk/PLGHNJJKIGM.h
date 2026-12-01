#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFOPGOCKNGH.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PLGHNJJKIGM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18E71310)
#define PLGHNJJKIGM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18E71280)
#define PLGHNJJKIGM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18E71B50)
#define PLGHNJJKIGM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18E71AF0)
#define PLGHNJJKIGM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18E71420)
#define PLGHNJJKIGM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18E714A0)
#define PLGHNJJKIGM_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x18E71050)
#define PLGHNJJKIGM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18E720E0)
#define PLGHNJJKIGM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18E71410)
#define PLGHNJJKIGM_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x18E71EA0)
#define PLGHNJJKIGM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18E71F30)
#define PLGHNJJKIGM__CTOR_OFFSET UNITYSDK_OFFSET(0x18E71E10)

inline static constexpr unsigned int PLGHNJJKIGM_TypeDefinitionIndex = 83818;

class PLGHNJJKIGM : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::HJMKCJBNIKK_1<::System::Int32> KBJNALOPPLK; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Int32> OBDDPDJMJNA; // 0x58
	::System::Byte _padding1[0x18];
	::AFOPGOCKNGH HFEJKJMHHHM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGHNJJKIGM__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGHNJJKIGM_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PLGHNJJKIGM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGHNJJKIGM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGHNJJKIGM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PLGHNJJKIGM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLGHNJJKIGM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGHNJJKIGM_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PLGHNJJKIGM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PLGHNJJKIGM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PLGHNJJKIGM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLGHNJJKIGM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PLGHNJJKIGM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PLGHNJJKIGM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PLGHNJJKIGM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLGHNJJKIGM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
