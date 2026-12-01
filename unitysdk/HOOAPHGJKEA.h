#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGCJODAHAEM.h"
#include "unitysdk/MoleMole/Config/MonsterFunctionType.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class HJHDHIOGGAI;
class LODKMMPEDHL;
class OOLAMPDHLNC;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define HOOAPHGJKEA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19CF1910)
#define HOOAPHGJKEA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19CF1900)
#define HOOAPHGJKEA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19CF1DA0)
#define HOOAPHGJKEA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19CF1D40)
#define HOOAPHGJKEA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19CF1A20)
#define HOOAPHGJKEA_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x19CF14E0)
#define HOOAPHGJKEA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19CF1AA0)
#define HOOAPHGJKEA_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x19CF2250)
#define HOOAPHGJKEA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19CF1F40)
#define HOOAPHGJKEA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19CF1A10)
#define HOOAPHGJKEA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19CF20A0)
#define HOOAPHGJKEA__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF14D0)

inline static constexpr unsigned int HOOAPHGJKEA_TypeDefinitionIndex = 75093;

class HOOAPHGJKEA : public ::GGCJODAHAEM
{
public:
	::MoleMole::Config::ValueCompareType AHOELMEJHPN; // 0x10
	::MoleMole::Config::MonsterFunctionType FIIKPNMHNMB; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOAPHGJKEA__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OOLAMPDHLNC* HJONGEBNAHE, ::MoleMole::Battle::Entity* KBOLAOHHOPB, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOLAMPDHLNC*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HOOAPHGJKEA_GLGGIJLHOJC_OFFSET))(this, HJONGEBNAHE, KBOLAOHHOPB, KDGLIEKCDJB, CKIBKCOOHPF);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HOOAPHGJKEA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GGCJODAHAEM* DFKGBHLNJNB()
	{
		return ((::GGCJODAHAEM*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOAPHGJKEA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOAPHGJKEA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HOOAPHGJKEA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HOOAPHGJKEA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HOOAPHGJKEA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HOOAPHGJKEA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HOOAPHGJKEA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HOOAPHGJKEA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::HOOAPHGJKEA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HOOAPHGJKEA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HOOAPHGJKEA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OOLAMPDHLNC* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI, ::MoleMole::Battle::Entity* JCDFFNBNOJL, ::HJHDHIOGGAI* KCKPGINALFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOLAMPDHLNC*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HOOAPHGJKEA_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HOOAPHGJKEA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
