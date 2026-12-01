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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ALBPPCPADHI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1370A930)
#define ALBPPCPADHI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1370A870)
#define ALBPPCPADHI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1370B320)
#define ALBPPCPADHI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1370B2C0)
#define ALBPPCPADHI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1370AA40)
#define ALBPPCPADHI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1370AAC0)
#define ALBPPCPADHI_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1370A530)
#define ALBPPCPADHI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1370B7D0)
#define ALBPPCPADHI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1370AA30)
#define ALBPPCPADHI_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1370B740)
#define ALBPPCPADHI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1370B930)
#define ALBPPCPADHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1370B6B0)

inline static constexpr unsigned int ALBPPCPADHI_TypeDefinitionIndex = 40999;

class ALBPPCPADHI : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* FGDJKAMJKAA; // 0x30
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> CANDBEOIOBA; // 0x38
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x58
	::JNLJCNHHLDP* KNAMBHJGNKC; // 0x60
	::HJMKCJBNIKK_1<::System::String*> MOEIDJCLCPD; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBPPCPADHI__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBPPCPADHI_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ALBPPCPADHI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBPPCPADHI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBPPCPADHI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ALBPPCPADHI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ALBPPCPADHI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBPPCPADHI_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ALBPPCPADHI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ALBPPCPADHI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ALBPPCPADHI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ALBPPCPADHI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ALBPPCPADHI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::ALBPPCPADHI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ALBPPCPADHI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ALBPPCPADHI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
