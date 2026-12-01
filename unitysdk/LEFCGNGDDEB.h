#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFNJHFJHOON.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BJCNMPIBCBB;
class LODKMMPEDHL;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class EffectAutoDynamicValue; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LEFCGNGDDEB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12E2C410)
#define LEFCGNGDDEB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12E2C310)
#define LEFCGNGDDEB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12E2BCE0)
#define LEFCGNGDDEB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12E2BC80)
#define LEFCGNGDDEB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12E2C520)
#define LEFCGNGDDEB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12E2C5A0)
#define LEFCGNGDDEB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12E2D970)
#define LEFCGNGDDEB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12E2C510)
#define LEFCGNGDDEB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12E2D7C0)
#define LEFCGNGDDEB__CTOR_OFFSET UNITYSDK_OFFSET(0x12E2D7A0)

inline static constexpr unsigned int LEFCGNGDDEB_TypeDefinitionIndex = 49905;

class LEFCGNGDDEB : public ::DFNJHFJHOON
{
public:
	::MoleMole::Config::ConfigPosRot* CLBDKECAFDA; // 0x20
	::System::String* BJCABKGLNNP; // 0x28
	::System::String* FLGFLBLKGHB; // 0x30
	::BJCNMPIBCBB* LLHOPDAHONA; // 0x38
	::System::String* BGMJBPILAPC; // 0x40
	::MoleMole::Config::EffectAutoDynamicValue* FGKIJFAKEPO; // 0x48
	::UnityEngine::Vector3 AMEHCNJLLMO; // 0x50
	::System::Boolean KFEMDANIHNN; // 0x5C
	::System::Boolean GMGOIFMLKOA; // 0x5D
	::System::Boolean OABEDGODFND; // 0x5E

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFCGNGDDEB__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LEFCGNGDDEB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LEFCGNGDDEB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::DFNJHFJHOON* DFKGBHLNJNB()
	{
		return ((::DFNJHFJHOON*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFCGNGDDEB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFCGNGDDEB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LEFCGNGDDEB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LEFCGNGDDEB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LEFCGNGDDEB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LEFCGNGDDEB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LEFCGNGDDEB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LEFCGNGDDEB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LEFCGNGDDEB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LEFCGNGDDEB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LEFCGNGDDEB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
