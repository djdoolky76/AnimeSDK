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

#define JCIIBAPNLLJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14D8B010)
#define JCIIBAPNLLJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14D8AF70)
#define JCIIBAPNLLJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14D8B5A0)
#define JCIIBAPNLLJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14D8B540)
#define JCIIBAPNLLJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14D8B120)
#define JCIIBAPNLLJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14D8B1A0)
#define JCIIBAPNLLJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14D8A8E0)
#define JCIIBAPNLLJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14D8BA40)
#define JCIIBAPNLLJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14D8B110)
#define JCIIBAPNLLJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14D8BBA0)
#define JCIIBAPNLLJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14D8B890)
#define JCIIBAPNLLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14D8B800)

inline static constexpr unsigned int JCIIBAPNLLJ_TypeDefinitionIndex = 82443;

class JCIIBAPNLLJ : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30
	::JNLJCNHHLDP* BEPGAMBNGNG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCIIBAPNLLJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCIIBAPNLLJ_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JCIIBAPNLLJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCIIBAPNLLJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCIIBAPNLLJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JCIIBAPNLLJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JCIIBAPNLLJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JCIIBAPNLLJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JCIIBAPNLLJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JCIIBAPNLLJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JCIIBAPNLLJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JCIIBAPNLLJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JCIIBAPNLLJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JCIIBAPNLLJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JCIIBAPNLLJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCIIBAPNLLJ_MGINDKKHBJL_OFFSET))(this);
	}
};
