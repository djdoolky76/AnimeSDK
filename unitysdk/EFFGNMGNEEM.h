#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define EFFGNMGNEEM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19F24A10)
#define EFFGNMGNEEM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19F24970)
#define EFFGNMGNEEM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19F251E0)
#define EFFGNMGNEEM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19F25180)
#define EFFGNMGNEEM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19F24B20)
#define EFFGNMGNEEM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19F24BA0)
#define EFFGNMGNEEM_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19F247D0)
#define EFFGNMGNEEM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19F25570)
#define EFFGNMGNEEM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19F24B10)
#define EFFGNMGNEEM_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19F25880)
#define EFFGNMGNEEM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19F256D0)
#define EFFGNMGNEEM__CTOR_OFFSET UNITYSDK_OFFSET(0x19F254E0)

inline static constexpr unsigned int EFFGNMGNEEM_TypeDefinitionIndex = 75456;

class EFFGNMGNEEM : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* MGKPNHEGJEN; // 0x30
	::HJMKCJBNIKK_1<::System::Int32> JGEPCIMLLKM; // 0x38
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* IKKCANAJKHH; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFGNMGNEEM__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFGNMGNEEM_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EFFGNMGNEEM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFGNMGNEEM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFGNMGNEEM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EFFGNMGNEEM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EFFGNMGNEEM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EFFGNMGNEEM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EFFGNMGNEEM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EFFGNMGNEEM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::EFFGNMGNEEM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EFFGNMGNEEM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EFFGNMGNEEM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EFFGNMGNEEM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFGNMGNEEM_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EFFGNMGNEEM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
