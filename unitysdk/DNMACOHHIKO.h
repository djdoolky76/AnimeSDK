#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHNKICLHKEB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define DNMACOHHIKO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AC51000)
#define DNMACOHHIKO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AC50FA0)
#define DNMACOHHIKO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AC50550)
#define DNMACOHHIKO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AC505D0)
#define DNMACOHHIKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC513D0)

inline static constexpr unsigned int DNMACOHHIKO_TypeDefinitionIndex = 85271;

class DNMACOHHIKO : public ::System::Object
{
public:
	::System::String* LKOLAGNFABL; // 0x10
	::System::Single ODAMOHLIGCD; // 0x18
	::UnityEngine::Vector3 NHMAGAIEOOO; // 0x1C
	::System::Int32 FJGFAMPKLEJ; // 0x28
	::FHNKICLHKEB BIFPDFJAKIP; // 0x2C
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x30
	::UnityEngine::Vector3 GPFCLIJHAMB; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMACOHHIKO__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DNMACOHHIKO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DNMACOHHIKO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DNMACOHHIKO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DNMACOHHIKO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
