#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { template <typename T> class Action_1; }

#define NMDALJFPCPN_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x15235B10)
#define NMDALJFPCPN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15235B80)
#define NMDALJFPCPN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15235B70)
#define NMDALJFPCPN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15235D10)
#define NMDALJFPCPN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15235D00)
#define NMDALJFPCPN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15235C90)
#define NMDALJFPCPN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15235CF0)
#define NMDALJFPCPN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15235E80)
#define NMDALJFPCPN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15235C80)
#define NMDALJFPCPN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15235D30)
#define NMDALJFPCPN__CTOR_OFFSET UNITYSDK_OFFSET(0x15235D20)

inline static constexpr unsigned int NMDALJFPCPN_TypeDefinitionIndex = 83131;

class NMDALJFPCPN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDALJFPCPN__CTOR_OFFSET))(this);
	}

	::System::Single CHJNLPFIIMA(::System::Single OKBKENHEPGI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NMDALJFPCPN_CHJNLPFIIMA_OFFSET))(this, OKBKENHEPGI);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NMDALJFPCPN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::NMDALJFPCPN* DFKGBHLNJNB()
	{
		return ((::NMDALJFPCPN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDALJFPCPN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDALJFPCPN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NMDALJFPCPN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NMDALJFPCPN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NMDALJFPCPN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NMDALJFPCPN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NMDALJFPCPN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NMDALJFPCPN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NMDALJFPCPN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NMDALJFPCPN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NMDALJFPCPN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NMDALJFPCPN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
