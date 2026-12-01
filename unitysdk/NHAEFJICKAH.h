#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGCJODAHAEM.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class HJHDHIOGGAI;
class LODKMMPEDHL;
class OOLAMPDHLNC;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NHAEFJICKAH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x11EEC8D0)
#define NHAEFJICKAH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x11EEC880)
#define NHAEFJICKAH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11EECDC0)
#define NHAEFJICKAH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11EECD60)
#define NHAEFJICKAH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11EEC9E0)
#define NHAEFJICKAH_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x11EEC6F0)
#define NHAEFJICKAH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x11EECA60)
#define NHAEFJICKAH_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x11EED2A0)
#define NHAEFJICKAH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x11EED140)
#define NHAEFJICKAH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x11EEC9D0)
#define NHAEFJICKAH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x11EECF90)
#define NHAEFJICKAH__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEC680)

inline static constexpr unsigned int NHAEFJICKAH_TypeDefinitionIndex = 50948;

class NHAEFJICKAH : public ::GGCJODAHAEM
{
public:
	::MoleMole::Config::DynamicFloat* DKBPBMEFLCB; // 0x10
	::MoleMole::Config::ValueCompareType IOIHEHDLPLL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHAEFJICKAH__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OOLAMPDHLNC* HJONGEBNAHE, ::MoleMole::Battle::Entity* KBOLAOHHOPB, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOLAMPDHLNC*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NHAEFJICKAH_GLGGIJLHOJC_OFFSET))(this, HJONGEBNAHE, KBOLAOHHOPB, KDGLIEKCDJB, CKIBKCOOHPF);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NHAEFJICKAH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GGCJODAHAEM* DFKGBHLNJNB()
	{
		return ((::GGCJODAHAEM*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHAEFJICKAH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHAEFJICKAH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NHAEFJICKAH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NHAEFJICKAH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NHAEFJICKAH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NHAEFJICKAH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NHAEFJICKAH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NHAEFJICKAH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NHAEFJICKAH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NHAEFJICKAH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NHAEFJICKAH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NHAEFJICKAH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OOLAMPDHLNC* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI, ::MoleMole::Battle::Entity* JCDFFNBNOJL, ::HJHDHIOGGAI* KCKPGINALFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOLAMPDHLNC*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NHAEFJICKAH_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
