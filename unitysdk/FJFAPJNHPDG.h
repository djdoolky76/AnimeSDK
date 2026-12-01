#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define FJFAPJNHPDG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17BA76A0)
#define FJFAPJNHPDG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17BA7610)
#define FJFAPJNHPDG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17BA7AF0)
#define FJFAPJNHPDG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17BA7A90)
#define FJFAPJNHPDG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17BA77B0)
#define FJFAPJNHPDG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17BA7830)
#define FJFAPJNHPDG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17BA7570)
#define FJFAPJNHPDG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17BA7D90)
#define FJFAPJNHPDG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17BA77A0)
#define FJFAPJNHPDG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17BA7EF0)
#define FJFAPJNHPDG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17BA7F80)
#define FJFAPJNHPDG__CTOR_OFFSET UNITYSDK_OFFSET(0x17BA7D00)

inline static constexpr unsigned int FJFAPJNHPDG_TypeDefinitionIndex = 39654;

class FJFAPJNHPDG : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFAPJNHPDG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFAPJNHPDG_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FJFAPJNHPDG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFAPJNHPDG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFAPJNHPDG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FJFAPJNHPDG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FJFAPJNHPDG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FJFAPJNHPDG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FJFAPJNHPDG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FJFAPJNHPDG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FJFAPJNHPDG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FJFAPJNHPDG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFAPJNHPDG_MGINDKKHBJL_OFFSET))(this);
	}

	static ::FJFAPJNHPDG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FJFAPJNHPDG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FJFAPJNHPDG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
