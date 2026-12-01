#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNGGOINOIBE.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define FFOPACLOKMD_ANHMGKBLPNM_OFFSET UNITYSDK_OFFSET(0x184D8A50)
#define FFOPACLOKMD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x184D8CD0)
#define FFOPACLOKMD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x184D8CC0)
#define FFOPACLOKMD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x184D8B60)
#define FFOPACLOKMD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x184D8B00)
#define FFOPACLOKMD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x184D8DE0)
#define FFOPACLOKMD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x184D8E60)
#define FFOPACLOKMD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x184D9010)
#define FFOPACLOKMD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x184D8DD0)
#define FFOPACLOKMD_PENJMEIPBBA_OFFSET UNITYSDK_OFFSET(0x184D9320)
#define FFOPACLOKMD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x184D9170)
#define FFOPACLOKMD__CTOR_OFFSET UNITYSDK_OFFSET(0x184D9000)

inline static constexpr unsigned int FFOPACLOKMD_TypeDefinitionIndex = 68589;

class FFOPACLOKMD : public ::PNGGOINOIBE
{
public:
	::System::Single MCBFEEEJILD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOPACLOKMD__CTOR_OFFSET))(this);
	}

	::System::Single ANHMGKBLPNM(::System::Single BBDMNCGNJMI, ::System::Single NBEGCDAHBFN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FFOPACLOKMD_ANHMGKBLPNM_OFFSET))(this, BBDMNCGNJMI, NBEGCDAHBFN, JIFKLPMPILA);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FFOPACLOKMD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FFOPACLOKMD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::PNGGOINOIBE* DFKGBHLNJNB()
	{
		return ((::PNGGOINOIBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOPACLOKMD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOPACLOKMD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FFOPACLOKMD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FFOPACLOKMD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FFOPACLOKMD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FFOPACLOKMD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::FFOPACLOKMD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FFOPACLOKMD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FFOPACLOKMD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FFOPACLOKMD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FFOPACLOKMD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Single PENJMEIPBBA(::System::Single JHCNJMPAMGC, ::System::Single HKHKMBJKEBI, ::System::Single JCDFFNBNOJL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FFOPACLOKMD_PENJMEIPBBA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
