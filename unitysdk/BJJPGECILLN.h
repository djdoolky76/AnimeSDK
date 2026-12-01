#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define BJJPGECILLN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1B565790)
#define BJJPGECILLN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B565730)
#define BJJPGECILLN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B5650C0)
#define BJJPGECILLN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1B565140)
#define BJJPGECILLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1B565AA0)

inline static constexpr unsigned int BJJPGECILLN_TypeDefinitionIndex = 78610;

class BJJPGECILLN : public ::System::Object
{
public:
	::System::String* KFMAEAKCCMM; // 0x10
	::System::Single NBHOJOBDMNO; // 0x18
	::System::Int32 CILBBMBAINN; // 0x1C
	::MoleMole::Config::AnimatorHitEffect FBDMMCBNPCJ; // 0x20

	::System::Void _ctor(::System::Single NBEGCDAHBFN, ::System::String* EONMIAMEJOH, ::MoleMole::Config::AnimatorHitEffect PIAEMHJKPDI, ::System::Int32 OOAKIMAKONE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::String*, ::MoleMole::Config::AnimatorHitEffect, ::System::Int32))((::PBYTE)hIl2Cpp + BJJPGECILLN__CTOR_OFFSET))(this, NBEGCDAHBFN, EONMIAMEJOH, PIAEMHJKPDI, OOAKIMAKONE);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BJJPGECILLN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BJJPGECILLN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BJJPGECILLN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BJJPGECILLN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
