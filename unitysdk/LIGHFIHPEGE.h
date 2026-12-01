#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKCBDMCLHOF.h"
#include "unitysdk/OCKOGCGEIGK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define LIGHFIHPEGE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AFC77B0)
#define LIGHFIHPEGE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AFC7750)
#define LIGHFIHPEGE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AFC5C20)
#define LIGHFIHPEGE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AFC5CA0)
#define LIGHFIHPEGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC7D90)

inline static constexpr unsigned int LIGHFIHPEGE_TypeDefinitionIndex = 94283;

class LIGHFIHPEGE : public ::System::Object
{
public:
	::System::String* KLLLEDLKCHG; // 0x10
	::System::String* KJDMCOBEOJH; // 0x18
	::UnityEngine::AnimationCurve* LLHHFJNKGHF; // 0x20
	::UnityEngine::AnimationCurve* PJPPAANGJAA; // 0x28
	::UnityEngine::AnimationCurve* DODDOEMNPBI; // 0x30
	::UnityEngine::AnimationCurve* FKBMHHOPICL; // 0x38
	::OCKOGCGEIGK LGBADJFCOCN; // 0x40
	::System::Single NBNECPALKHA; // 0x44
	::UnityEngine::Color BBPMCHKHOPN; // 0x48
	::BKCBDMCLHOF GHGDEEFGFIJ; // 0x58
	::System::Single JDMAAGGNGPF; // 0x5C
	::UnityEngine::Color MAOIKNIJLEI; // 0x60
	::System::Single GFGHDPIABFC; // 0x70
	::System::Single JCMHAECELBN; // 0x74
	::System::Single OGNOENMIOPE; // 0x78
	::System::Single AKONAKELHAN; // 0x7C
	::System::Single MIHAKCGLFMG; // 0x80
	::System::Int32 EIHLHAHOKEK; // 0x84
	::System::Single OKNPAEPJIMF; // 0x88
	::System::Single GEJJOAHNKID; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHFIHPEGE__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LIGHFIHPEGE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIGHFIHPEGE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIGHFIHPEGE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LIGHFIHPEGE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
