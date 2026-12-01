#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define KPBMJODFCIM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x168EA260)
#define KPBMJODFCIM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x168EA1A0)
#define KPBMJODFCIM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x168EA930)
#define KPBMJODFCIM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x168EA8D0)
#define KPBMJODFCIM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x168EA370)
#define KPBMJODFCIM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x168EA3F0)
#define KPBMJODFCIM_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x168E9C40)
#define KPBMJODFCIM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x168EAE20)
#define KPBMJODFCIM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x168EA360)
#define KPBMJODFCIM_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x168EAF80)
#define KPBMJODFCIM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x168EAC70)
#define KPBMJODFCIM__CTOR_OFFSET UNITYSDK_OFFSET(0x168EABE0)

inline static constexpr unsigned int KPBMJODFCIM_TypeDefinitionIndex = 52169;

class KPBMJODFCIM : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30
	::JNLJCNHHLDP* LAPNKLJAJPI; // 0x38
	::JNLJCNHHLDP* PMOCACBNKPA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBMJODFCIM__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBMJODFCIM_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KPBMJODFCIM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBMJODFCIM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBMJODFCIM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KPBMJODFCIM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KPBMJODFCIM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KPBMJODFCIM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KPBMJODFCIM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KPBMJODFCIM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KPBMJODFCIM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KPBMJODFCIM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KPBMJODFCIM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KPBMJODFCIM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KPBMJODFCIM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBMJODFCIM_MGINDKKHBJL_OFFSET))(this);
	}
};
