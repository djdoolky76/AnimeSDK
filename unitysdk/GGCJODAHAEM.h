#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class HJHDHIOGGAI;
class LODKMMPEDHL;
class OOLAMPDHLNC;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }

#define GGCJODAHAEM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17C88560)
#define GGCJODAHAEM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17C88550)
#define GGCJODAHAEM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17C886F0)
#define GGCJODAHAEM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17C886E0)
#define GGCJODAHAEM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17C88670)
#define GGCJODAHAEM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x17C884E0)
#define GGCJODAHAEM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17C886D0)
#define GGCJODAHAEM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17C88850)
#define GGCJODAHAEM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17C88660)
#define GGCJODAHAEM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17C88700)
#define GGCJODAHAEM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C884D0)

inline static constexpr unsigned int GGCJODAHAEM_TypeDefinitionIndex = 73187;

class GGCJODAHAEM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCJODAHAEM__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OOLAMPDHLNC* HJONGEBNAHE, ::MoleMole::Battle::Entity* KBOLAOHHOPB, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOLAMPDHLNC*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GGCJODAHAEM_GLGGIJLHOJC_OFFSET))(this, HJONGEBNAHE, KBOLAOHHOPB, KDGLIEKCDJB, CKIBKCOOHPF);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GGCJODAHAEM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GGCJODAHAEM* DFKGBHLNJNB()
	{
		return ((::GGCJODAHAEM*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCJODAHAEM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCJODAHAEM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GGCJODAHAEM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GGCJODAHAEM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GGCJODAHAEM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GGCJODAHAEM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GGCJODAHAEM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GGCJODAHAEM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GGCJODAHAEM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GGCJODAHAEM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GGCJODAHAEM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GGCJODAHAEM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
