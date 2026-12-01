#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define CFDEJHPJEHL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15ABADD0)
#define CFDEJHPJEHL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15ABAD40)
#define CFDEJHPJEHL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15ABB190)
#define CFDEJHPJEHL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15ABB130)
#define CFDEJHPJEHL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15ABAEE0)
#define CFDEJHPJEHL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15ABAF60)
#define CFDEJHPJEHL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15ABAA80)
#define CFDEJHPJEHL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15ABB3E0)
#define CFDEJHPJEHL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15ABAED0)
#define CFDEJHPJEHL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15ABB540)
#define CFDEJHPJEHL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15ABB5D0)
#define CFDEJHPJEHL__CTOR_OFFSET UNITYSDK_OFFSET(0x15ABB350)

inline static constexpr unsigned int CFDEJHPJEHL_TypeDefinitionIndex = 72280;

class CFDEJHPJEHL : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* AAOCPBIGLIL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDEJHPJEHL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDEJHPJEHL_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CFDEJHPJEHL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDEJHPJEHL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDEJHPJEHL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CFDEJHPJEHL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CFDEJHPJEHL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CFDEJHPJEHL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CFDEJHPJEHL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CFDEJHPJEHL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CFDEJHPJEHL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDEJHPJEHL_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CFDEJHPJEHL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CFDEJHPJEHL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CFDEJHPJEHL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CFDEJHPJEHL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
