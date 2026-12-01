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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PFMBAMHHOGJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1802C910)
#define PFMBAMHHOGJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1802C850)
#define PFMBAMHHOGJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1802D110)
#define PFMBAMHHOGJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1802D0B0)
#define PFMBAMHHOGJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1802CA20)
#define PFMBAMHHOGJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1802CAA0)
#define PFMBAMHHOGJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1802BC50)
#define PFMBAMHHOGJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1802D6E0)
#define PFMBAMHHOGJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1802CA10)
#define PFMBAMHHOGJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1802D650)
#define PFMBAMHHOGJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1802D4A0)
#define PFMBAMHHOGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1802D410)

inline static constexpr unsigned int PFMBAMHHOGJ_TypeDefinitionIndex = 74428;

class PFMBAMHHOGJ : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30
	::JNLJCNHHLDP* FGDJKAMJKAA; // 0x38
	::JNLJCNHHLDP* CANDBEOIOBA; // 0x40
	::HJMKCJBNIKK_1<::System::String*> NHFBFKDJCDG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMBAMHHOGJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMBAMHHOGJ_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PFMBAMHHOGJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMBAMHHOGJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMBAMHHOGJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PFMBAMHHOGJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PFMBAMHHOGJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PFMBAMHHOGJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PFMBAMHHOGJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PFMBAMHHOGJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PFMBAMHHOGJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PFMBAMHHOGJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMBAMHHOGJ_MGINDKKHBJL_OFFSET))(this);
	}

	static ::PFMBAMHHOGJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PFMBAMHHOGJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PFMBAMHHOGJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
