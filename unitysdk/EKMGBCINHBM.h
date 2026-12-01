#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGCJODAHAEM.h"
#include "unitysdk/PEKFLMCMKFB.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class HJHDHIOGGAI;
class LODKMMPEDHL;
class OOLAMPDHLNC;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EKMGBCINHBM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16D4C4B0)
#define EKMGBCINHBM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16D4C460)
#define EKMGBCINHBM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16D4C9C0)
#define EKMGBCINHBM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16D4C960)
#define EKMGBCINHBM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16D4C5C0)
#define EKMGBCINHBM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x16D4C210)
#define EKMGBCINHBM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16D4C640)
#define EKMGBCINHBM_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x16D4CC60)
#define EKMGBCINHBM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16D4CD10)
#define EKMGBCINHBM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16D4C5B0)
#define EKMGBCINHBM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16D4CE70)
#define EKMGBCINHBM__CTOR_OFFSET UNITYSDK_OFFSET(0x16D4C190)

inline static constexpr unsigned int EKMGBCINHBM_TypeDefinitionIndex = 58928;

class EKMGBCINHBM : public ::GGCJODAHAEM
{
public:
	::System::Collections::Generic::List_1<::System::String*>* KHLFIAEHIGH; // 0x10
	::PEKFLMCMKFB GDMHGLBEKBG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKMGBCINHBM__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OOLAMPDHLNC* HJONGEBNAHE, ::MoleMole::Battle::Entity* KBOLAOHHOPB, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOLAMPDHLNC*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EKMGBCINHBM_GLGGIJLHOJC_OFFSET))(this, HJONGEBNAHE, KBOLAOHHOPB, KDGLIEKCDJB, CKIBKCOOHPF);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EKMGBCINHBM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GGCJODAHAEM* DFKGBHLNJNB()
	{
		return ((::GGCJODAHAEM*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKMGBCINHBM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKMGBCINHBM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EKMGBCINHBM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EKMGBCINHBM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EKMGBCINHBM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EKMGBCINHBM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OOLAMPDHLNC* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI, ::MoleMole::Battle::Entity* JCDFFNBNOJL, ::HJHDHIOGGAI* KCKPGINALFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOLAMPDHLNC*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EKMGBCINHBM_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	static ::EKMGBCINHBM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EKMGBCINHBM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EKMGBCINHBM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::EKMGBCINHBM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EKMGBCINHBM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EKMGBCINHBM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
