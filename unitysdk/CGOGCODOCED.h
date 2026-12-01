#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define CGOGCODOCED_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17BD3080)
#define CGOGCODOCED_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17BD2FF0)
#define CGOGCODOCED_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17BD37A0)
#define CGOGCODOCED_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17BD3740)
#define CGOGCODOCED_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17BD3190)
#define CGOGCODOCED_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17BD3210)
#define CGOGCODOCED_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17BD2E70)
#define CGOGCODOCED_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17BD3D00)
#define CGOGCODOCED_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17BD3180)
#define CGOGCODOCED_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17BD3AC0)
#define CGOGCODOCED_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17BD3B50)
#define CGOGCODOCED__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD3A30)

inline static constexpr unsigned int CGOGCODOCED_TypeDefinitionIndex = 88028;

class CGOGCODOCED : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> OBDDPDJMJNA; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> KBJNALOPPLK; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGOGCODOCED__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGOGCODOCED_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CGOGCODOCED_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGOGCODOCED_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGOGCODOCED_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CGOGCODOCED_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CGOGCODOCED_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGOGCODOCED_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CGOGCODOCED_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CGOGCODOCED* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CGOGCODOCED*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CGOGCODOCED_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CGOGCODOCED* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CGOGCODOCED*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CGOGCODOCED_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CGOGCODOCED_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
