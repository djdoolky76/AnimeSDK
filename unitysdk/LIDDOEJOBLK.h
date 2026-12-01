#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define LIDDOEJOBLK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x131BB0A0)
#define LIDDOEJOBLK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x131BB010)
#define LIDDOEJOBLK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x131BB4F0)
#define LIDDOEJOBLK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x131BB490)
#define LIDDOEJOBLK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x131BB1B0)
#define LIDDOEJOBLK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x131BB230)
#define LIDDOEJOBLK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x131BAEF0)
#define LIDDOEJOBLK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x131BB940)
#define LIDDOEJOBLK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x131BB1A0)
#define LIDDOEJOBLK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x131BBAA0)
#define LIDDOEJOBLK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x131BB790)
#define LIDDOEJOBLK__CTOR_OFFSET UNITYSDK_OFFSET(0x131BB700)

inline static constexpr unsigned int LIDDOEJOBLK_TypeDefinitionIndex = 49696;

class LIDDOEJOBLK : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* IKKCANAJKHH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDDOEJOBLK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDDOEJOBLK_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LIDDOEJOBLK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDDOEJOBLK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDDOEJOBLK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LIDDOEJOBLK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIDDOEJOBLK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LIDDOEJOBLK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LIDDOEJOBLK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIDDOEJOBLK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LIDDOEJOBLK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LIDDOEJOBLK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LIDDOEJOBLK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LIDDOEJOBLK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDDOEJOBLK_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIDDOEJOBLK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
