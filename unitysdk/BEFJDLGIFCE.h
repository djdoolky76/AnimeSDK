#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BEFJDLGIFCE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14C7D290)
#define BEFJDLGIFCE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14C7D1C0)
#define BEFJDLGIFCE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14C7DAF0)
#define BEFJDLGIFCE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14C7DA90)
#define BEFJDLGIFCE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14C7D3A0)
#define BEFJDLGIFCE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14C7D420)
#define BEFJDLGIFCE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14C7CBF0)
#define BEFJDLGIFCE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14C7E120)
#define BEFJDLGIFCE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14C7D390)
#define BEFJDLGIFCE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14C7E090)
#define BEFJDLGIFCE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14C7DEE0)
#define BEFJDLGIFCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C7DE50)

inline static constexpr unsigned int BEFJDLGIFCE_TypeDefinitionIndex = 43994;

class BEFJDLGIFCE : public ::GBCCHDJADGP
{
public:
	::System::Collections::Generic::List_1<::JCPBPCODHDD*>* PAGMKJKPCBE; // 0x30
	::System::String* IKJGAHAEIJL; // 0x38
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x40
	::System::String* KELCDBHEJEF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFJDLGIFCE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFJDLGIFCE_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BEFJDLGIFCE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFJDLGIFCE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFJDLGIFCE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BEFJDLGIFCE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BEFJDLGIFCE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BEFJDLGIFCE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BEFJDLGIFCE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BEFJDLGIFCE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BEFJDLGIFCE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFJDLGIFCE_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BEFJDLGIFCE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BEFJDLGIFCE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BEFJDLGIFCE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BEFJDLGIFCE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
