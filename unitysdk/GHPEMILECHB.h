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

#define GHPEMILECHB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18BD3740)
#define GHPEMILECHB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18BD3650)
#define GHPEMILECHB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18BD44A0)
#define GHPEMILECHB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18BD4440)
#define GHPEMILECHB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18BD3850)
#define GHPEMILECHB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18BD38D0)
#define GHPEMILECHB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x18BD3030)
#define GHPEMILECHB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18BD4B50)
#define GHPEMILECHB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18BD3840)
#define GHPEMILECHB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x18BD4AC0)
#define GHPEMILECHB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18BD4910)
#define GHPEMILECHB__CTOR_OFFSET UNITYSDK_OFFSET(0x18BD4880)

inline static constexpr unsigned int GHPEMILECHB_TypeDefinitionIndex = 96014;

class GHPEMILECHB : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::Int32> JGEKAMKCODJ; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* IJPCCGKGKAJ; // 0x50
	::JNLJCNHHLDP* EGOMHLJNLJL; // 0x58
	::JNLJCNHHLDP* HCNFPPAJPCM; // 0x60
	::JNLJCNHHLDP* NGPDCLCMBLF; // 0x68
	::JCPBPCODHDD* AAOCPBIGLIL; // 0x70
	::HJMKCJBNIKK_1<::System::String*> ACIFHLALKPJ; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHPEMILECHB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHPEMILECHB_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GHPEMILECHB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHPEMILECHB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHPEMILECHB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GHPEMILECHB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GHPEMILECHB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GHPEMILECHB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GHPEMILECHB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GHPEMILECHB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GHPEMILECHB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHPEMILECHB_MGINDKKHBJL_OFFSET))(this);
	}

	static ::GHPEMILECHB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GHPEMILECHB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GHPEMILECHB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GHPEMILECHB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
