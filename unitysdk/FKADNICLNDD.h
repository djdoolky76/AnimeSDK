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

#define FKADNICLNDD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x134A7840)
#define FKADNICLNDD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x134A77A0)
#define FKADNICLNDD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x134A7F80)
#define FKADNICLNDD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x134A7F20)
#define FKADNICLNDD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x134A7950)
#define FKADNICLNDD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x134A79D0)
#define FKADNICLNDD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x134A6D30)
#define FKADNICLNDD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x134A8390)
#define FKADNICLNDD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x134A7940)
#define FKADNICLNDD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x134A8300)
#define FKADNICLNDD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x134A84F0)
#define FKADNICLNDD__CTOR_OFFSET UNITYSDK_OFFSET(0x134A8270)

inline static constexpr unsigned int FKADNICLNDD_TypeDefinitionIndex = 50283;

class FKADNICLNDD : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30
	::JCPBPCODHDD* FFBNGDPFIFC; // 0x38
	::HJMKCJBNIKK_1<::System::String*> AHAFEJEFGGI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKADNICLNDD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKADNICLNDD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FKADNICLNDD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKADNICLNDD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKADNICLNDD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FKADNICLNDD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FKADNICLNDD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKADNICLNDD_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FKADNICLNDD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FKADNICLNDD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FKADNICLNDD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FKADNICLNDD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FKADNICLNDD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::FKADNICLNDD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FKADNICLNDD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FKADNICLNDD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
