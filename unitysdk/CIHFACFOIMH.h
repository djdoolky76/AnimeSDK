#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGCJODAHAEM.h"
#include "unitysdk/HHOANDDKAGI.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class HJHDHIOGGAI;
class LODKMMPEDHL;
class OOLAMPDHLNC;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define CIHFACFOIMH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12C2C340)
#define CIHFACFOIMH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12C2C330)
#define CIHFACFOIMH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12C2C7D0)
#define CIHFACFOIMH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12C2C770)
#define CIHFACFOIMH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12C2C450)
#define CIHFACFOIMH_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x12C2C2B0)
#define CIHFACFOIMH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12C2C4D0)
#define CIHFACFOIMH_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x12C2C970)
#define CIHFACFOIMH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12C2CA20)
#define CIHFACFOIMH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12C2C440)
#define CIHFACFOIMH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12C2CB80)
#define CIHFACFOIMH__CTOR_OFFSET UNITYSDK_OFFSET(0x12C2C2A0)

inline static constexpr unsigned int CIHFACFOIMH_TypeDefinitionIndex = 76251;

class CIHFACFOIMH : public ::GGCJODAHAEM
{
public:
	::HHOANDDKAGI EIFJMCAEIJG; // 0x10
	::MoleMole::Config::EntityType LOGFCPHFHFF; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFACFOIMH__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OOLAMPDHLNC* HJONGEBNAHE, ::MoleMole::Battle::Entity* KBOLAOHHOPB, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOLAMPDHLNC*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CIHFACFOIMH_GLGGIJLHOJC_OFFSET))(this, HJONGEBNAHE, KBOLAOHHOPB, KDGLIEKCDJB, CKIBKCOOHPF);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CIHFACFOIMH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GGCJODAHAEM* DFKGBHLNJNB()
	{
		return ((::GGCJODAHAEM*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFACFOIMH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHFACFOIMH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CIHFACFOIMH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CIHFACFOIMH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CIHFACFOIMH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CIHFACFOIMH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OOLAMPDHLNC* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI, ::MoleMole::Battle::Entity* JCDFFNBNOJL, ::HJHDHIOGGAI* KCKPGINALFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOLAMPDHLNC*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CIHFACFOIMH_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	static ::CIHFACFOIMH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CIHFACFOIMH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CIHFACFOIMH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::CIHFACFOIMH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CIHFACFOIMH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CIHFACFOIMH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
