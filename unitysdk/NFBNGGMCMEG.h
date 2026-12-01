#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCHCDBKPEJA.h"
#include "unitysdk/OFFBGNKNMLL.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class NAKPCBPEFHN;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NFBNGGMCMEG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12A12210)
#define NFBNGGMCMEG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12A12200)
#define NFBNGGMCMEG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12A128F0)
#define NFBNGGMCMEG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12A12890)
#define NFBNGGMCMEG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12A12320)
#define NFBNGGMCMEG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12A123A0)
#define NFBNGGMCMEG_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x12A12170)
#define NFBNGGMCMEG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12A12BC0)
#define NFBNGGMCMEG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12A12310)
#define NFBNGGMCMEG_MDNCEODGCFE_OFFSET UNITYSDK_OFFSET(0x12A12B30)
#define NFBNGGMCMEG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12A12D20)
#define NFBNGGMCMEG__CTOR_OFFSET UNITYSDK_OFFSET(0x12A12B20)

inline static constexpr unsigned int NFBNGGMCMEG_TypeDefinitionIndex = 70233;

class NFBNGGMCMEG : public ::OFFBGNKNMLL
{
public:
	::System::Single KJIPEPMDFLC; // 0x20
	::FCHCDBKPEJA LIGOFNNJECG; // 0x24
	::System::Single HHNHABGIGLP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBNGGMCMEG__CTOR_OFFSET))(this);
	}

	::NAKPCBPEFHN* HAICBGJDCMB()
	{
		return ((::NAKPCBPEFHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBNGGMCMEG_HAICBGJDCMB_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NFBNGGMCMEG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::OFFBGNKNMLL* DFKGBHLNJNB()
	{
		return ((::OFFBGNKNMLL*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBNGGMCMEG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBNGGMCMEG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NFBNGGMCMEG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NFBNGGMCMEG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::NAKPCBPEFHN* MDNCEODGCFE()
	{
		return ((::NAKPCBPEFHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBNGGMCMEG_MDNCEODGCFE_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NFBNGGMCMEG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NFBNGGMCMEG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NFBNGGMCMEG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NFBNGGMCMEG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NFBNGGMCMEG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NFBNGGMCMEG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NFBNGGMCMEG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NFBNGGMCMEG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
