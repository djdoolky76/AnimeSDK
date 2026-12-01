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

#define MFJPDDDIJID_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1B0107C0)
#define MFJPDDDIJID_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1B010730)
#define MFJPDDDIJID_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1B010EC0)
#define MFJPDDDIJID_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B010E60)
#define MFJPDDDIJID_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B0108D0)
#define MFJPDDDIJID_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1B010950)
#define MFJPDDDIJID_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1B0103B0)
#define MFJPDDDIJID_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1B0114A0)
#define MFJPDDDIJID_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1B0108C0)
#define MFJPDDDIJID_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1B011410)
#define MFJPDDDIJID_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1B011260)
#define MFJPDDDIJID__CTOR_OFFSET UNITYSDK_OFFSET(0x1B011160)

inline static constexpr unsigned int MFJPDDDIJID_TypeDefinitionIndex = 58619;

class MFJPDDDIJID : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::Boolean> BIFEBNAHMPD; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::String*> KELCDBHEJEF; // 0x50
	::System::Byte _padding1[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJPDDDIJID__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJPDDDIJID_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MFJPDDDIJID_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJPDDDIJID_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJPDDDIJID_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MFJPDDDIJID_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MFJPDDDIJID_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MFJPDDDIJID* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MFJPDDDIJID*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MFJPDDDIJID_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJPDDDIJID_MGINDKKHBJL_OFFSET))(this);
	}

	static ::MFJPDDDIJID* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MFJPDDDIJID*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MFJPDDDIJID_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MFJPDDDIJID_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MFJPDDDIJID_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
