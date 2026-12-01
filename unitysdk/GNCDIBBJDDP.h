#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPDDCMFLPAB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LODKMMPEDHL;
namespace System { class String; }

#define GNCDIBBJDDP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1301AF30)
#define GNCDIBBJDDP_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x1301B140)
#define GNCDIBBJDDP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1301AED0)
#define GNCDIBBJDDP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1301AAB0)
#define GNCDIBBJDDP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1301AB30)
#define GNCDIBBJDDP_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x1301B160)
#define GNCDIBBJDDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1301B130)

inline static constexpr unsigned int GNCDIBBJDDP_TypeDefinitionIndex = 39528;

class GNCDIBBJDDP : public ::System::Object
{
public:
	::System::String* IPFOHEBAIAI; // 0x10
	::GPDDCMFLPAB DFDDPGJGCFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCDIBBJDDP__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GNCDIBBJDDP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNCDIBBJDDP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::UnityEngine::Vector3 FPEIIECBFJL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCDIBBJDDP_FPEIIECBFJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GNCDIBBJDDP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNCDIBBJDDP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::UnityEngine::Vector3 OHJECOFEGBE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCDIBBJDDP_OHJECOFEGBE_OFFSET))(this);
	}
};
