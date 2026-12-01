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

#define IJLKJAKJHIA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1A141450)
#define IJLKJAKJHIA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1A1413C0)
#define IJLKJAKJHIA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A1419C0)
#define IJLKJAKJHIA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A141960)
#define IJLKJAKJHIA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A141560)
#define IJLKJAKJHIA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A1415E0)
#define IJLKJAKJHIA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1A141010)
#define IJLKJAKJHIA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1A141D40)
#define IJLKJAKJHIA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1A141550)
#define IJLKJAKJHIA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1A141CB0)
#define IJLKJAKJHIA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1A141EA0)
#define IJLKJAKJHIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A141C20)

inline static constexpr unsigned int IJLKJAKJHIA_TypeDefinitionIndex = 54889;

class IJLKJAKJHIA : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30
	::HJMKCJBNIKK_1<::System::String*> AHAFEJEFGGI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJLKJAKJHIA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJLKJAKJHIA_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IJLKJAKJHIA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJLKJAKJHIA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJLKJAKJHIA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IJLKJAKJHIA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJLKJAKJHIA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJLKJAKJHIA_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IJLKJAKJHIA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::IJLKJAKJHIA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IJLKJAKJHIA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IJLKJAKJHIA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJLKJAKJHIA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IJLKJAKJHIA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IJLKJAKJHIA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJLKJAKJHIA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
