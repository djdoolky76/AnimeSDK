#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHCDMHOPFHH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HAEJKEOIENN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17E2EED0)
#define HAEJKEOIENN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17E2EEC0)
#define HAEJKEOIENN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17E2ED60)
#define HAEJKEOIENN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17E2ED00)
#define HAEJKEOIENN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17E2EFE0)
#define HAEJKEOIENN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17E2F060)
#define HAEJKEOIENN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17E2F1E0)
#define HAEJKEOIENN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17E2EFD0)
#define HAEJKEOIENN_KLKEHIJNALM_OFFSET UNITYSDK_OFFSET(0x17E2EC70)
#define HAEJKEOIENN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17E2F2B0)
#define HAEJKEOIENN__CTOR_OFFSET UNITYSDK_OFFSET(0x17E2F1D0)

inline static constexpr unsigned int HAEJKEOIENN_TypeDefinitionIndex = 74863;

class HAEJKEOIENN : public ::System::Object
{
public:
	::HHCDMHOPFHH DCMOICDBAAF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAEJKEOIENN__CTOR_OFFSET))(this);
	}

	::System::String* KLKEHIJNALM(::OGINGNBBIHJ* MDGNKOIMIDJ, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::String*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HAEJKEOIENN_KLKEHIJNALM_OFFSET))(this, MDGNKOIMIDJ, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HAEJKEOIENN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HAEJKEOIENN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HAEJKEOIENN* DFKGBHLNJNB()
	{
		return ((::HAEJKEOIENN*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAEJKEOIENN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAEJKEOIENN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HAEJKEOIENN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HAEJKEOIENN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HAEJKEOIENN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HAEJKEOIENN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HAEJKEOIENN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HAEJKEOIENN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HAEJKEOIENN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HAEJKEOIENN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HAEJKEOIENN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
