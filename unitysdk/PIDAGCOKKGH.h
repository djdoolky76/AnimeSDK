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

#define PIDAGCOKKGH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CADCF80)
#define PIDAGCOKKGH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CADCEB0)
#define PIDAGCOKKGH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CADD7C0)
#define PIDAGCOKKGH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CADD760)
#define PIDAGCOKKGH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CADD090)
#define PIDAGCOKKGH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CADD110)
#define PIDAGCOKKGH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1CADC820)
#define PIDAGCOKKGH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CADDD90)
#define PIDAGCOKKGH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CADD080)
#define PIDAGCOKKGH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1CADDB50)
#define PIDAGCOKKGH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CADDBE0)
#define PIDAGCOKKGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CADDAC0)

inline static constexpr unsigned int PIDAGCOKKGH_TypeDefinitionIndex = 84736;

class PIDAGCOKKGH : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* CGGKAHEHMOK; // 0x30
	::JNLJCNHHLDP* PAHMMOMNIFE; // 0x38
	::JNLJCNHHLDP* HGEKNBHBJLE; // 0x40
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIDAGCOKKGH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIDAGCOKKGH_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PIDAGCOKKGH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIDAGCOKKGH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIDAGCOKKGH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PIDAGCOKKGH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PIDAGCOKKGH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PIDAGCOKKGH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIDAGCOKKGH_MGINDKKHBJL_OFFSET))(this);
	}

	static ::PIDAGCOKKGH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PIDAGCOKKGH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PIDAGCOKKGH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PIDAGCOKKGH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PIDAGCOKKGH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PIDAGCOKKGH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PIDAGCOKKGH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
