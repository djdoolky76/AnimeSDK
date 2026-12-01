#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNKKHIOJOP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole { class HackerGameBaseDamage; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NNFPGNCJPFB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x10884BC0)
#define NNFPGNCJPFB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x10884BB0)
#define NNFPGNCJPFB_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x10885190)
#define NNFPGNCJPFB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x10884F60)
#define NNFPGNCJPFB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x10884F00)
#define NNFPGNCJPFB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x10884CE0)
#define NNFPGNCJPFB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x10884D60)
#define NNFPGNCJPFB_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x10884CD0)
#define NNFPGNCJPFB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x10885220)
#define NNFPGNCJPFB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x10884CC0)
#define NNFPGNCJPFB_PLNNCJELDAP_OFFSET UNITYSDK_OFFSET(0x10885530)
#define NNFPGNCJPFB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x10885380)
#define NNFPGNCJPFB__CTOR_OFFSET UNITYSDK_OFFSET(0x10885210)

inline static constexpr unsigned int NNFPGNCJPFB_TypeDefinitionIndex = 67042;

class NNFPGNCJPFB : public ::IKNKKHIOJOP
{
public:
	::System::Int32 GIGECKIOFPO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFPGNCJPFB__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NNFPGNCJPFB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::IKNKKHIOJOP* DFKGBHLNJNB()
	{
		return ((::IKNKKHIOJOP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFPGNCJPFB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFPGNCJPFB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFPGNCJPFB_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NNFPGNCJPFB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NNFPGNCJPFB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::MoleMole::HackerGameBaseDamage* FCMCFAJKCED()
	{
		return ((::MoleMole::HackerGameBaseDamage*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFPGNCJPFB_FCMCFAJKCED_OFFSET))(this);
	}

	static ::NNFPGNCJPFB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NNFPGNCJPFB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NNFPGNCJPFB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NNFPGNCJPFB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NNFPGNCJPFB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NNFPGNCJPFB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NNFPGNCJPFB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::MoleMole::HackerGameBaseDamage* PLNNCJELDAP()
	{
		return ((::MoleMole::HackerGameBaseDamage*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFPGNCJPFB_PLNNCJELDAP_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NNFPGNCJPFB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
