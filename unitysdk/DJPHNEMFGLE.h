#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNGGOINOIBE.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DJPHNEMFGLE_ANHMGKBLPNM_OFFSET UNITYSDK_OFFSET(0x19313170)
#define DJPHNEMFGLE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x193133C0)
#define DJPHNEMFGLE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x193133B0)
#define DJPHNEMFGLE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19313250)
#define DJPHNEMFGLE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x193131F0)
#define DJPHNEMFGLE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x193134D0)
#define DJPHNEMFGLE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19313550)
#define DJPHNEMFGLE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x193138B0)
#define DJPHNEMFGLE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x193134C0)
#define DJPHNEMFGLE_PENJMEIPBBA_OFFSET UNITYSDK_OFFSET(0x19313A10)
#define DJPHNEMFGLE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19313700)
#define DJPHNEMFGLE__CTOR_OFFSET UNITYSDK_OFFSET(0x193136F0)

inline static constexpr unsigned int DJPHNEMFGLE_TypeDefinitionIndex = 51362;

class DJPHNEMFGLE : public ::PNGGOINOIBE
{
public:
	::System::Single MCBFEEEJILD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPHNEMFGLE__CTOR_OFFSET))(this);
	}

	::System::Single ANHMGKBLPNM(::System::Single BBDMNCGNJMI, ::System::Single NBEGCDAHBFN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DJPHNEMFGLE_ANHMGKBLPNM_OFFSET))(this, BBDMNCGNJMI, NBEGCDAHBFN, JIFKLPMPILA);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJPHNEMFGLE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DJPHNEMFGLE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::PNGGOINOIBE* DFKGBHLNJNB()
	{
		return ((::PNGGOINOIBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPHNEMFGLE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPHNEMFGLE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DJPHNEMFGLE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJPHNEMFGLE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DJPHNEMFGLE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DJPHNEMFGLE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJPHNEMFGLE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DJPHNEMFGLE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DJPHNEMFGLE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DJPHNEMFGLE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DJPHNEMFGLE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Single PENJMEIPBBA(::System::Single JHCNJMPAMGC, ::System::Single HKHKMBJKEBI, ::System::Single JCDFFNBNOJL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DJPHNEMFGLE_PENJMEIPBBA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
