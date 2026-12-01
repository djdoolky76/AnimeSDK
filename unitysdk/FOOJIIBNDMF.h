#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueTuple_4.h"

class EEDKBBELBEL;
class JCPBPCODHDD;
class LODKMMPEDHL;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FOOJIIBNDMF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13BDEFE0)
#define FOOJIIBNDMF_DLGOKOMPEAO_OFFSET UNITYSDK_OFFSET(0x13BE0040)
#define FOOJIIBNDMF_EEIIPLKOAHC_OFFSET UNITYSDK_OFFSET(0x13BDEC60)
#define FOOJIIBNDMF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13BDEF40)
#define FOOJIIBNDMF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13BDF820)
#define FOOJIIBNDMF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13BDF7C0)
#define FOOJIIBNDMF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13BDF0F0)
#define FOOJIIBNDMF_GAOPJJEOBJP_OFFSET UNITYSDK_OFFSET(0x13BDFF90)
#define FOOJIIBNDMF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13BDF170)
#define FOOJIIBNDMF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13BDEB70)
#define FOOJIIBNDMF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13BDFBF0)
#define FOOJIIBNDMF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13BDF0E0)
#define FOOJIIBNDMF_IIAEFHAFLJF_OFFSET UNITYSDK_OFFSET(0x13BDEED0)
#define FOOJIIBNDMF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13BDFD50)
#define FOOJIIBNDMF_PLNMFEHHNHA_OFFSET UNITYSDK_OFFSET(0x13BDEE10)
#define FOOJIIBNDMF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13BDFDE0)
#define FOOJIIBNDMF__CTOR_OFFSET UNITYSDK_OFFSET(0x13BDFB60)

inline static constexpr unsigned int FOOJIIBNDMF_TypeDefinitionIndex = 40512;

class FOOJIIBNDMF : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30
	::JCPBPCODHDD* JPAIIGEGNAM; // 0x38
	::HJMKCJBNIKK_1<::System::String*> KELCDBHEJEF; // 0x40
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::String*> MCMBFDIFPHA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJIIBNDMF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean IIAEFHAFLJF(::EEDKBBELBEL* MJBHGOJKHAG, ::System::String* AJMOHJECJGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::EEDKBBELBEL*, ::System::String*))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_IIAEFHAFLJF_OFFSET))(this, MJBHGOJKHAG, AJMOHJECJGO);
	}

	::EEDKBBELBEL* PLNMFEHHNHA(::MoleMole::Battle::Entity* IMHMMFEPGAI, ::System::String* BLOCMAPODKD)
	{
		return ((::EEDKBBELBEL*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_PLNMFEHHNHA_OFFSET))(this, IMHMMFEPGAI, BLOCMAPODKD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FOOJIIBNDMF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FOOJIIBNDMF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_MGINDKKHBJL_OFFSET))(this);
	}

	static ::FOOJIIBNDMF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FOOJIIBNDMF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::MoleMole::Battle::Entity* GAOPJJEOBJP(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_GAOPJJEOBJP_OFFSET))(this, BKPCDAMPGJF);
	}

	::System::ValueTuple_4<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::String*, ::System::String*> EEIIPLKOAHC()
	{
		return ((::System::ValueTuple_4<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::String*, ::System::String*>(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_EEIIPLKOAHC_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* DLGOKOMPEAO(::JCPBPCODHDD* BKPCDAMPGJF)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::JCPBPCODHDD*))((::PBYTE)hIl2Cpp + FOOJIIBNDMF_DLGOKOMPEAO_OFFSET))(this, BKPCDAMPGJF);
	}
};
