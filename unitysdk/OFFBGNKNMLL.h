#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFMCGFJEEPB.h"
#include "unitysdk/OCANHKDPBFD.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class NAKPCBPEFHN;
namespace System { template <typename T> class Action_1; }

#define OFFBGNKNMLL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1956F600)
#define OFFBGNKNMLL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1956F5F0)
#define OFFBGNKNMLL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1956FCB0)
#define OFFBGNKNMLL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1956FC50)
#define OFFBGNKNMLL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1956F720)
#define OFFBGNKNMLL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1956F7A0)
#define OFFBGNKNMLL_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x1956F5B0)
#define OFFBGNKNMLL_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x1956F710)
#define OFFBGNKNMLL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1956FEA0)
#define OFFBGNKNMLL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1956F700)
#define OFFBGNKNMLL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1956FF70)
#define OFFBGNKNMLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1956FE90)

inline static constexpr unsigned int OFFBGNKNMLL_TypeDefinitionIndex = 69296;

class OFFBGNKNMLL : public ::System::Object
{
public:
	::OCANHKDPBFD DFCNEEIKJIO; // 0x10
	::System::Single MCBFEEEJILD; // 0x14
	::IFMCGFJEEPB IDKMIBHABPO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFBGNKNMLL__CTOR_OFFSET))(this);
	}

	::NAKPCBPEFHN* HAICBGJDCMB()
	{
		return ((::NAKPCBPEFHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFBGNKNMLL_HAICBGJDCMB_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OFFBGNKNMLL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::OFFBGNKNMLL* DFKGBHLNJNB()
	{
		return ((::OFFBGNKNMLL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFBGNKNMLL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFBGNKNMLL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFBGNKNMLL_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OFFBGNKNMLL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OFFBGNKNMLL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OFFBGNKNMLL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OFFBGNKNMLL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OFFBGNKNMLL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::OFFBGNKNMLL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OFFBGNKNMLL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OFFBGNKNMLL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OFFBGNKNMLL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OFFBGNKNMLL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
