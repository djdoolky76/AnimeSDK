#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class AHPHGJCLHDJ;
class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define BEDKLOMHFGM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x141F8A10)
#define BEDKLOMHFGM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x141F8950)
#define BEDKLOMHFGM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x141F9180)
#define BEDKLOMHFGM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x141F9120)
#define BEDKLOMHFGM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x141F8B20)
#define BEDKLOMHFGM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x141F8BA0)
#define BEDKLOMHFGM_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x141F8330)
#define BEDKLOMHFGM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x141F9750)
#define BEDKLOMHFGM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x141F8B10)
#define BEDKLOMHFGM_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x141F96C0)
#define BEDKLOMHFGM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x141F9510)
#define BEDKLOMHFGM__CTOR_OFFSET UNITYSDK_OFFSET(0x141F9480)

inline static constexpr unsigned int BEDKLOMHFGM_TypeDefinitionIndex = 85738;

class BEDKLOMHFGM : public ::GBCCHDJADGP
{
public:
	::AHPHGJCLHDJ* GNMMNOADEPJ; // 0x30
	::JNLJCNHHLDP* GDIENOLPGKA; // 0x38
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDKLOMHFGM__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDKLOMHFGM_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BEDKLOMHFGM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDKLOMHFGM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDKLOMHFGM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BEDKLOMHFGM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BEDKLOMHFGM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BEDKLOMHFGM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BEDKLOMHFGM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BEDKLOMHFGM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BEDKLOMHFGM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BEDKLOMHFGM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDKLOMHFGM_MGINDKKHBJL_OFFSET))(this);
	}

	static ::BEDKLOMHFGM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BEDKLOMHFGM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BEDKLOMHFGM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
