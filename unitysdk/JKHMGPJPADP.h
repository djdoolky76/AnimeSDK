#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define JKHMGPJPADP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x165D4290)
#define JKHMGPJPADP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x165D41F0)
#define JKHMGPJPADP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x165D49C0)
#define JKHMGPJPADP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x165D4960)
#define JKHMGPJPADP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x165D43A0)
#define JKHMGPJPADP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x165D4420)
#define JKHMGPJPADP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x165D3ED0)
#define JKHMGPJPADP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x165D4D00)
#define JKHMGPJPADP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x165D4390)
#define JKHMGPJPADP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x165D4E60)
#define JKHMGPJPADP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x165D4EF0)
#define JKHMGPJPADP__CTOR_OFFSET UNITYSDK_OFFSET(0x165D4C70)

inline static constexpr unsigned int JKHMGPJPADP_TypeDefinitionIndex = 87876;

class JKHMGPJPADP : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* IKKCANAJKHH; // 0x30
	::HJMKCJBNIKK_1<::System::Int32> JGEPCIMLLKM; // 0x38
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* FPOMKPGIJAM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHMGPJPADP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHMGPJPADP_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JKHMGPJPADP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHMGPJPADP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHMGPJPADP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JKHMGPJPADP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JKHMGPJPADP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JKHMGPJPADP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JKHMGPJPADP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JKHMGPJPADP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JKHMGPJPADP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JKHMGPJPADP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHMGPJPADP_MGINDKKHBJL_OFFSET))(this);
	}

	static ::JKHMGPJPADP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JKHMGPJPADP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JKHMGPJPADP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
