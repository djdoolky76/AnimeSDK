#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNGGOINOIBE.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PILBDPALNJL_ANHMGKBLPNM_OFFSET UNITYSDK_OFFSET(0x14C9A0E0)
#define PILBDPALNJL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14C9A190)
#define PILBDPALNJL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14C9A180)
#define PILBDPALNJL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14C9A170)
#define PILBDPALNJL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14C9A160)
#define PILBDPALNJL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14C9A2A0)
#define PILBDPALNJL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14C9A300)
#define PILBDPALNJL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14C9A540)
#define PILBDPALNJL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14C9A290)
#define PILBDPALNJL_PENJMEIPBBA_OFFSET UNITYSDK_OFFSET(0x14C9A480)
#define PILBDPALNJL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14C9A320)
#define PILBDPALNJL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C9A310)

inline static constexpr unsigned int PILBDPALNJL_TypeDefinitionIndex = 91602;

class PILBDPALNJL : public ::PNGGOINOIBE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PILBDPALNJL__CTOR_OFFSET))(this);
	}

	::System::Single ANHMGKBLPNM(::System::Single BBDMNCGNJMI, ::System::Single NBEGCDAHBFN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PILBDPALNJL_ANHMGKBLPNM_OFFSET))(this, BBDMNCGNJMI, NBEGCDAHBFN, JIFKLPMPILA);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PILBDPALNJL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PILBDPALNJL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::PNGGOINOIBE* DFKGBHLNJNB()
	{
		return ((::PNGGOINOIBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + PILBDPALNJL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PILBDPALNJL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PILBDPALNJL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PILBDPALNJL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PILBDPALNJL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PILBDPALNJL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PILBDPALNJL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PILBDPALNJL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Single PENJMEIPBBA(::System::Single JHCNJMPAMGC, ::System::Single HKHKMBJKEBI, ::System::Single JCDFFNBNOJL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PILBDPALNJL_PENJMEIPBBA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::PILBDPALNJL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PILBDPALNJL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PILBDPALNJL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
