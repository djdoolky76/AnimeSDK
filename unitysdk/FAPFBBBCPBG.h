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

#define FAPFBBBCPBG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x156FABC0)
#define FAPFBBBCPBG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x156FAB20)
#define FAPFBBBCPBG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x156FA750)
#define FAPFBBBCPBG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x156FA6F0)
#define FAPFBBBCPBG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x156FACD0)
#define FAPFBBBCPBG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x156FAD50)
#define FAPFBBBCPBG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x156FB700)
#define FAPFBBBCPBG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x156FACC0)
#define FAPFBBBCPBG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x156FB860)
#define FAPFBBBCPBG__CTOR_OFFSET UNITYSDK_OFFSET(0x156FB6F0)

inline static constexpr unsigned int FAPFBBBCPBG_TypeDefinitionIndex = 74962;

class FAPFBBBCPBG : public ::DFNJHFJHOON
{
public:
	::System::String* BGMJBPILAPC; // 0x20
	::System::String* LFHGCBOKLDN; // 0x28
	::System::Boolean DLOHPDDKMCA; // 0x30
	::System::Byte _padding0[0x3];
	::MoleMole::Config::ScreenEffectType EPILDLJNKHE; // 0x34
	::DEFINCBCEHD BDNNDEBKLNA; // 0x38
	::MoleMole::Config::ShaderCustomType GPKFPCHPJGL; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAPFBBBCPBG__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FAPFBBBCPBG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FAPFBBBCPBG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::DFNJHFJHOON* DFKGBHLNJNB()
	{
		return ((::DFNJHFJHOON*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAPFBBBCPBG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAPFBBBCPBG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FAPFBBBCPBG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FAPFBBBCPBG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FAPFBBBCPBG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FAPFBBBCPBG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FAPFBBBCPBG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FAPFBBBCPBG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FAPFBBBCPBG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FAPFBBBCPBG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FAPFBBBCPBG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
