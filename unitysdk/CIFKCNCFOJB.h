#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CIFKCNCFOJB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x167B7E80)
#define CIFKCNCFOJB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x167B7DE0)
#define CIFKCNCFOJB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x167B85C0)
#define CIFKCNCFOJB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x167B8560)
#define CIFKCNCFOJB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x167B7F90)
#define CIFKCNCFOJB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x167B8010)
#define CIFKCNCFOJB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x167B7A30)
#define CIFKCNCFOJB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x167B8940)
#define CIFKCNCFOJB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x167B7F80)
#define CIFKCNCFOJB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x167B8AA0)
#define CIFKCNCFOJB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x167B8B30)
#define CIFKCNCFOJB__CTOR_OFFSET UNITYSDK_OFFSET(0x167B88B0)

inline static constexpr unsigned int CIFKCNCFOJB_TypeDefinitionIndex = 95876;

class CIFKCNCFOJB : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> AHAFEJEFGGI; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* FFBNGDPFIFC; // 0x50
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFKCNCFOJB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFKCNCFOJB_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CIFKCNCFOJB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFKCNCFOJB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFKCNCFOJB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CIFKCNCFOJB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CIFKCNCFOJB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CIFKCNCFOJB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CIFKCNCFOJB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CIFKCNCFOJB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CIFKCNCFOJB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFKCNCFOJB_MGINDKKHBJL_OFFSET))(this);
	}

	static ::CIFKCNCFOJB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CIFKCNCFOJB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CIFKCNCFOJB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CIFKCNCFOJB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
