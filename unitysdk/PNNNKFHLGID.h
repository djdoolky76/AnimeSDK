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

#define PNNNKFHLGID_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1F95F7C0)
#define PNNNKFHLGID_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1F95F730)
#define PNNNKFHLGID_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1F95FEF0)
#define PNNNKFHLGID_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F95FE90)
#define PNNNKFHLGID_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1F95F8D0)
#define PNNNKFHLGID_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1F95F950)
#define PNNNKFHLGID_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1F95F4A0)
#define PNNNKFHLGID_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1F9601D0)
#define PNNNKFHLGID_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1F95F8C0)
#define PNNNKFHLGID_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1F9604E0)
#define PNNNKFHLGID_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1F960330)
#define PNNNKFHLGID__CTOR_OFFSET UNITYSDK_OFFSET(0x1F960140)

inline static constexpr unsigned int PNNNKFHLGID_TypeDefinitionIndex = 43266;

class PNNNKFHLGID : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::Int32> OIGEMGHPKAI; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* MALMNGABOEK; // 0x50
	::HJMKCJBNIKK_1<::System::Int32> EPCFELLGCBO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNNKFHLGID__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNNKFHLGID_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PNNNKFHLGID_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNNKFHLGID_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNNKFHLGID_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PNNNKFHLGID_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNNNKFHLGID_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PNNNKFHLGID* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PNNNKFHLGID*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PNNNKFHLGID_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::PNNNKFHLGID* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PNNNKFHLGID*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNNNKFHLGID_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNNNKFHLGID_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PNNNKFHLGID_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNNKFHLGID_MGINDKKHBJL_OFFSET))(this);
	}
};
