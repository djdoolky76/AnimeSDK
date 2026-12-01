#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NMDALJFPCPN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define OEALNPIBLDG_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1D84E260)
#define OEALNPIBLDG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D84E370)
#define OEALNPIBLDG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D84E360)
#define OEALNPIBLDG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D84EB40)
#define OEALNPIBLDG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D84EAE0)
#define OEALNPIBLDG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D84E480)
#define OEALNPIBLDG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D84E500)
#define OEALNPIBLDG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D84EF20)
#define OEALNPIBLDG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D84E470)
#define OEALNPIBLDG_MNMJGBNHFGO_OFFSET UNITYSDK_OFFSET(0x1D84F080)
#define OEALNPIBLDG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D84ED70)
#define OEALNPIBLDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D84ED60)

inline static constexpr unsigned int OEALNPIBLDG_TypeDefinitionIndex = 96583;

class OEALNPIBLDG : public ::NMDALJFPCPN
{
public:
	::System::Single ENLKMGPDGJE; // 0x10
	::System::Single BFFFDHAMBDP; // 0x14
	::System::Single CMHGCCPAHOJ; // 0x18
	::System::Single GNOJFGDKIGD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEALNPIBLDG__CTOR_OFFSET))(this);
	}

	::System::Single CHJNLPFIIMA(::System::Single OKBKENHEPGI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OEALNPIBLDG_CHJNLPFIIMA_OFFSET))(this, OKBKENHEPGI);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OEALNPIBLDG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::NMDALJFPCPN* DFKGBHLNJNB()
	{
		return ((::NMDALJFPCPN*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEALNPIBLDG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEALNPIBLDG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OEALNPIBLDG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OEALNPIBLDG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OEALNPIBLDG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OEALNPIBLDG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OEALNPIBLDG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OEALNPIBLDG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OEALNPIBLDG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OEALNPIBLDG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OEALNPIBLDG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Single MNMJGBNHFGO(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OEALNPIBLDG_MNMJGBNHFGO_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OEALNPIBLDG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
