#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEFINCBCEHD.h"
#include "unitysdk/DFNJHFJHOON.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/Config/ShaderCustomType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NNPMEKCJKJL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x11F00AB0)
#define NNPMEKCJKJL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x11F00A10)
#define NNPMEKCJKJL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11F00710)
#define NNPMEKCJKJL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11F006B0)
#define NNPMEKCJKJL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11F00BC0)
#define NNPMEKCJKJL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x11F00C40)
#define NNPMEKCJKJL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x11F01490)
#define NNPMEKCJKJL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x11F00BB0)
#define NNPMEKCJKJL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x11F015F0)
#define NNPMEKCJKJL__CTOR_OFFSET UNITYSDK_OFFSET(0x11F01480)

inline static constexpr unsigned int NNPMEKCJKJL_TypeDefinitionIndex = 40575;

class NNPMEKCJKJL : public ::DFNJHFJHOON
{
public:
	::System::String* BGMJBPILAPC; // 0x20
	::System::String* LFHGCBOKLDN; // 0x28
	::MoleMole::Config::ScreenEffectType EPILDLJNKHE; // 0x30
	::MoleMole::Config::ShaderCustomType GPKFPCHPJGL; // 0x34
	::DEFINCBCEHD BDNNDEBKLNA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPMEKCJKJL__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NNPMEKCJKJL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NNPMEKCJKJL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::DFNJHFJHOON* DFKGBHLNJNB()
	{
		return ((::DFNJHFJHOON*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPMEKCJKJL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPMEKCJKJL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NNPMEKCJKJL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NNPMEKCJKJL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NNPMEKCJKJL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NNPMEKCJKJL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NNPMEKCJKJL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NNPMEKCJKJL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NNPMEKCJKJL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NNPMEKCJKJL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NNPMEKCJKJL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
