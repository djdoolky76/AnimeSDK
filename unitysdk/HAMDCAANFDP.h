#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define HAMDCAANFDP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13BB4F70)
#define HAMDCAANFDP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13BB4F10)
#define HAMDCAANFDP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13BB5190)
#define HAMDCAANFDP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13BB5210)
#define HAMDCAANFDP__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB5780)

inline static constexpr unsigned int HAMDCAANFDP_TypeDefinitionIndex = 78294;

class HAMDCAANFDP : public ::System::Object
{
public:
	::UnityEngine::Vector3 NHMAGAIEOOO; // 0x10
	::UnityEngine::Vector3 OFPKANOIGHM; // 0x1C
	::System::Single HPILIAKKAAI; // 0x28
	::UnityEngine::Vector3 DIOBBIMMGFM; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMDCAANFDP__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HAMDCAANFDP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HAMDCAANFDP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HAMDCAANFDP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HAMDCAANFDP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
