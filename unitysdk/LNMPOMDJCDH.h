#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGCJODAHAEM.h"
#include "unitysdk/MoleMole/Config/MonsterStrengthType.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class HJHDHIOGGAI;
class LODKMMPEDHL;
class OOLAMPDHLNC;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define LNMPOMDJCDH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x11D589D0)
#define LNMPOMDJCDH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x11D589C0)
#define LNMPOMDJCDH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11D58E60)
#define LNMPOMDJCDH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11D58E00)
#define LNMPOMDJCDH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11D58AE0)
#define LNMPOMDJCDH_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x11D58770)
#define LNMPOMDJCDH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x11D58B60)
#define LNMPOMDJCDH_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x11D59000)
#define LNMPOMDJCDH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x11D59260)
#define LNMPOMDJCDH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x11D58AD0)
#define LNMPOMDJCDH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x11D590B0)
#define LNMPOMDJCDH__CTOR_OFFSET UNITYSDK_OFFSET(0x11D58760)

inline static constexpr unsigned int LNMPOMDJCDH_TypeDefinitionIndex = 84777;

class LNMPOMDJCDH : public ::GGCJODAHAEM
{
public:
	::MoleMole::Config::MonsterStrengthType NBLBGFPCCAA; // 0x10
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNMPOMDJCDH__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OOLAMPDHLNC* HJONGEBNAHE, ::MoleMole::Battle::Entity* KBOLAOHHOPB, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOLAMPDHLNC*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LNMPOMDJCDH_GLGGIJLHOJC_OFFSET))(this, HJONGEBNAHE, KBOLAOHHOPB, KDGLIEKCDJB, CKIBKCOOHPF);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LNMPOMDJCDH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GGCJODAHAEM* DFKGBHLNJNB()
	{
		return ((::GGCJODAHAEM*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNMPOMDJCDH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNMPOMDJCDH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LNMPOMDJCDH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LNMPOMDJCDH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OOLAMPDHLNC* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI, ::MoleMole::Battle::Entity* JCDFFNBNOJL, ::HJHDHIOGGAI* KCKPGINALFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOLAMPDHLNC*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LNMPOMDJCDH_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LNMPOMDJCDH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LNMPOMDJCDH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LNMPOMDJCDH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LNMPOMDJCDH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LNMPOMDJCDH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LNMPOMDJCDH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LNMPOMDJCDH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LNMPOMDJCDH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
