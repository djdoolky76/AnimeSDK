#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNGGOINOIBE.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define BIEIMGILNDB_ANHMGKBLPNM_OFFSET UNITYSDK_OFFSET(0x114E6D50)
#define BIEIMGILNDB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x114E7090)
#define BIEIMGILNDB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x114E7080)
#define BIEIMGILNDB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x114E6E50)
#define BIEIMGILNDB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x114E6DF0)
#define BIEIMGILNDB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x114E71A0)
#define BIEIMGILNDB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x114E7220)
#define BIEIMGILNDB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x114E7700)
#define BIEIMGILNDB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x114E7190)
#define BIEIMGILNDB_PENJMEIPBBA_OFFSET UNITYSDK_OFFSET(0x114E7860)
#define BIEIMGILNDB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x114E7550)
#define BIEIMGILNDB__CTOR_OFFSET UNITYSDK_OFFSET(0x114E7540)

inline static constexpr unsigned int BIEIMGILNDB_TypeDefinitionIndex = 91097;

class BIEIMGILNDB : public ::PNGGOINOIBE
{
public:
	::System::Boolean IHMEFGAHLAK; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single BCMEHODPCKN; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEIMGILNDB__CTOR_OFFSET))(this);
	}

	::System::Single ANHMGKBLPNM(::System::Single BBDMNCGNJMI, ::System::Single NBEGCDAHBFN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BIEIMGILNDB_ANHMGKBLPNM_OFFSET))(this, BBDMNCGNJMI, NBEGCDAHBFN, JIFKLPMPILA);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BIEIMGILNDB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BIEIMGILNDB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::PNGGOINOIBE* DFKGBHLNJNB()
	{
		return ((::PNGGOINOIBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEIMGILNDB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEIMGILNDB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BIEIMGILNDB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BIEIMGILNDB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BIEIMGILNDB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BIEIMGILNDB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BIEIMGILNDB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BIEIMGILNDB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BIEIMGILNDB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BIEIMGILNDB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BIEIMGILNDB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Single PENJMEIPBBA(::System::Single JHCNJMPAMGC, ::System::Single HKHKMBJKEBI, ::System::Single JCDFFNBNOJL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BIEIMGILNDB_PENJMEIPBBA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
