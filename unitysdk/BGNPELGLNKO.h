#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BGNPELGLNKO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18190460)
#define BGNPELGLNKO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x181903D0)
#define BGNPELGLNKO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18190C90)
#define BGNPELGLNKO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18190C30)
#define BGNPELGLNKO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18190570)
#define BGNPELGLNKO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x181905F0)
#define BGNPELGLNKO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1818EFF0)
#define BGNPELGLNKO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18191120)
#define BGNPELGLNKO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18190560)
#define BGNPELGLNKO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x18191090)
#define BGNPELGLNKO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18191280)
#define BGNPELGLNKO__CTOR_OFFSET UNITYSDK_OFFSET(0x18191000)

inline static constexpr unsigned int BGNPELGLNKO_TypeDefinitionIndex = 76131;

class BGNPELGLNKO : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> AHAFEJEFGGI; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* FGDJKAMJKAA; // 0x50
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> CANDBEOIOBA; // 0x58
	::System::Byte _padding1[0x18];
	::System::Boolean EPKHOKDAPKL; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPELGLNKO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPELGLNKO_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BGNPELGLNKO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPELGLNKO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPELGLNKO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGNPELGLNKO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGNPELGLNKO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPELGLNKO_MGINDKKHBJL_OFFSET))(this);
	}

	static ::BGNPELGLNKO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BGNPELGLNKO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGNPELGLNKO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BGNPELGLNKO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BGNPELGLNKO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BGNPELGLNKO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGNPELGLNKO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGNPELGLNKO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
