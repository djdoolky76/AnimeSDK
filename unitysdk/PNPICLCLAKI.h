#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/PNGGOINOIBE.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PNPICLCLAKI_ANHMGKBLPNM_OFFSET UNITYSDK_OFFSET(0x1CF39AD0)
#define PNPICLCLAKI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CF39F90)
#define PNPICLCLAKI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CF39F80)
#define PNPICLCLAKI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CF39BB0)
#define PNPICLCLAKI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CF39B50)
#define PNPICLCLAKI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CF3A0A0)
#define PNPICLCLAKI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CF3A120)
#define PNPICLCLAKI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CF3A6D0)
#define PNPICLCLAKI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CF3A090)
#define PNPICLCLAKI_PENJMEIPBBA_OFFSET UNITYSDK_OFFSET(0x1CF3A9E0)
#define PNPICLCLAKI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CF3A830)
#define PNPICLCLAKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF3A6C0)

inline static constexpr unsigned int PNPICLCLAKI_TypeDefinitionIndex = 90267;

class PNPICLCLAKI : public ::PNGGOINOIBE
{
public:
	::System::Boolean OLNICJIMIED; // 0x10
	::System::Boolean KOLNFAGPBDE; // 0x11
	::System::Boolean IDHAPHCDNBB; // 0x12
	::System::Byte _padding0[0x1];
	::MoleMole::Config::AbilityTargetting KOKLDALGIGH; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPICLCLAKI__CTOR_OFFSET))(this);
	}

	::System::Single ANHMGKBLPNM(::System::Single BBDMNCGNJMI, ::System::Single NBEGCDAHBFN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PNPICLCLAKI_ANHMGKBLPNM_OFFSET))(this, BBDMNCGNJMI, NBEGCDAHBFN, JIFKLPMPILA);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNPICLCLAKI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PNPICLCLAKI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::PNGGOINOIBE* DFKGBHLNJNB()
	{
		return ((::PNGGOINOIBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPICLCLAKI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPICLCLAKI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PNPICLCLAKI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PNPICLCLAKI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PNPICLCLAKI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PNPICLCLAKI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::PNPICLCLAKI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PNPICLCLAKI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNPICLCLAKI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNPICLCLAKI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PNPICLCLAKI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Single PENJMEIPBBA(::System::Single JHCNJMPAMGC, ::System::Single HKHKMBJKEBI, ::System::Single JCDFFNBNOJL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PNPICLCLAKI_PENJMEIPBBA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
