#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define EGNPHCJMBJF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x156AB260)
#define EGNPHCJMBJF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x156AB1D0)
#define EGNPHCJMBJF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x156AB990)
#define EGNPHCJMBJF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x156AB930)
#define EGNPHCJMBJF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x156AB370)
#define EGNPHCJMBJF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x156AB3F0)
#define EGNPHCJMBJF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x156AAF40)
#define EGNPHCJMBJF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x156ABC70)
#define EGNPHCJMBJF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x156AB360)
#define EGNPHCJMBJF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x156ABF80)
#define EGNPHCJMBJF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x156ABDD0)
#define EGNPHCJMBJF__CTOR_OFFSET UNITYSDK_OFFSET(0x156ABBE0)

inline static constexpr unsigned int EGNPHCJMBJF_TypeDefinitionIndex = 40392;

class EGNPHCJMBJF : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::Single> EPCFELLGCBO; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* MALMNGABOEK; // 0x50
	::HJMKCJBNIKK_1<::System::Single> OIGEMGHPKAI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNPHCJMBJF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNPHCJMBJF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EGNPHCJMBJF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNPHCJMBJF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNPHCJMBJF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EGNPHCJMBJF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGNPHCJMBJF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGNPHCJMBJF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EGNPHCJMBJF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EGNPHCJMBJF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EGNPHCJMBJF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EGNPHCJMBJF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::EGNPHCJMBJF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EGNPHCJMBJF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGNPHCJMBJF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNPHCJMBJF_MGINDKKHBJL_OFFSET))(this);
	}
};
