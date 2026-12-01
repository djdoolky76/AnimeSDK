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

#define GAODIKLEPFN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x151CFFB0)
#define GAODIKLEPFN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x151CFF10)
#define GAODIKLEPFN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x151D0540)
#define GAODIKLEPFN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x151D04E0)
#define GAODIKLEPFN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x151D00C0)
#define GAODIKLEPFN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x151D0140)
#define GAODIKLEPFN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x151CFAB0)
#define GAODIKLEPFN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x151D09E0)
#define GAODIKLEPFN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x151D00B0)
#define GAODIKLEPFN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x151D0B40)
#define GAODIKLEPFN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x151D0830)
#define GAODIKLEPFN__CTOR_OFFSET UNITYSDK_OFFSET(0x151D07A0)

inline static constexpr unsigned int GAODIKLEPFN_TypeDefinitionIndex = 56133;

class GAODIKLEPFN : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* JFNJFFHKKJJ; // 0x30
	::JNLJCNHHLDP* MALMNGABOEK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAODIKLEPFN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAODIKLEPFN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GAODIKLEPFN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAODIKLEPFN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAODIKLEPFN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GAODIKLEPFN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GAODIKLEPFN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GAODIKLEPFN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GAODIKLEPFN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GAODIKLEPFN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GAODIKLEPFN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GAODIKLEPFN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GAODIKLEPFN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GAODIKLEPFN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GAODIKLEPFN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAODIKLEPFN_MGINDKKHBJL_OFFSET))(this);
	}
};
