#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace MoleMole::Config { class EffectAutoDynamicValue; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CAIKKLHAMPP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D67F810)
#define CAIKKLHAMPP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D67F750)
#define CAIKKLHAMPP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D6803D0)
#define CAIKKLHAMPP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D680370)
#define CAIKKLHAMPP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D67F920)
#define CAIKKLHAMPP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D67F9A0)
#define CAIKKLHAMPP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1D67EF40)
#define CAIKKLHAMPP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D6809F0)
#define CAIKKLHAMPP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D67F910)
#define CAIKKLHAMPP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1D680B50)
#define CAIKKLHAMPP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D680840)
#define CAIKKLHAMPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6807B0)

inline static constexpr unsigned int CAIKKLHAMPP_TypeDefinitionIndex = 47506;

class CAIKKLHAMPP : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> KJCACKGPKJB; // 0x30
	::System::Byte _padding0[0x18];
	::MoleMole::Config::EffectAutoDynamicValue* GKNGPCBOPCJ; // 0x50
	::JCPBPCODHDD* FGDJKAMJKAA; // 0x58
	::HJMKCJBNIKK_1<::System::String*> AHAFEJEFGGI; // 0x60
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* OBBOEBKPJDB; // 0x80
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> CANDBEOIOBA; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIKKLHAMPP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIKKLHAMPP_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CAIKKLHAMPP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIKKLHAMPP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIKKLHAMPP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CAIKKLHAMPP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CAIKKLHAMPP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CAIKKLHAMPP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CAIKKLHAMPP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CAIKKLHAMPP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CAIKKLHAMPP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CAIKKLHAMPP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CAIKKLHAMPP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CAIKKLHAMPP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CAIKKLHAMPP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIKKLHAMPP_MGINDKKHBJL_OFFSET))(this);
	}
};
