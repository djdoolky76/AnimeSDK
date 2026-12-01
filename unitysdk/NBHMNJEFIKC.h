#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NBHMNJEFIKC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x10D6D240)
#define NBHMNJEFIKC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x10D6D1B0)
#define NBHMNJEFIKC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x10D6D690)
#define NBHMNJEFIKC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x10D6D630)
#define NBHMNJEFIKC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x10D6D350)
#define NBHMNJEFIKC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x10D6D3D0)
#define NBHMNJEFIKC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x10D6CE20)
#define NBHMNJEFIKC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x10D6DB70)
#define NBHMNJEFIKC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x10D6D340)
#define NBHMNJEFIKC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x10D6D930)
#define NBHMNJEFIKC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x10D6D9C0)
#define NBHMNJEFIKC__CTOR_OFFSET UNITYSDK_OFFSET(0x10D6D8A0)

inline static constexpr unsigned int NBHMNJEFIKC_TypeDefinitionIndex = 66578;

class NBHMNJEFIKC : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHMNJEFIKC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHMNJEFIKC_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NBHMNJEFIKC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHMNJEFIKC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHMNJEFIKC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NBHMNJEFIKC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NBHMNJEFIKC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHMNJEFIKC_MGINDKKHBJL_OFFSET))(this);
	}

	static ::NBHMNJEFIKC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NBHMNJEFIKC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NBHMNJEFIKC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NBHMNJEFIKC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NBHMNJEFIKC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NBHMNJEFIKC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NBHMNJEFIKC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NBHMNJEFIKC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
