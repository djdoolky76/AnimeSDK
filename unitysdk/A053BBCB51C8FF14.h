#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectFootprintMarkerType.h"

#define A053BBCB51C8FF14_E121F59A53DD3931_OFFSET UNITYSDK_OFFSET(0xC3CFF00)
#define A053BBCB51C8FF14_E494C49E5C2C503F_OFFSET UNITYSDK_OFFSET(0xC3CFF50)
#define A053BBCB51C8FF14_E50D28E3F64B6D56_OFFSET UNITYSDK_OFFSET(0xC3CFF20)
#define A053BBCB51C8FF14_EB66DCB71D8B799F_OFFSET UNITYSDK_OFFSET(0xC3CFF60)
#define A053BBCB51C8FF14_EC7B0A389A9B80EA_OFFSET UNITYSDK_OFFSET(0xC3CFF40)
#define A053BBCB51C8FF14_FB48ABA06A9CCD32_OFFSET UNITYSDK_OFFSET(0xC3CFF10)
#define A053BBCB51C8FF14__CTOR_OFFSET UNITYSDK_OFFSET(0xC3CFF30)

inline static constexpr unsigned int A053BBCB51C8FF14_TypeDefinitionIndex = 12702;

struct alignas(4) A053BBCB51C8FF14
{
	::miHoYo::HYG::Entities::AreaSelectFootprintMarkerType AD7345983851604C; // 0x10
	::UnityEngine::Vector2Int BED1A91333F7D672; // 0x14
	::UnityEngine::Vector2Int E171C2F6B4140272; // 0x1C

	::System::Void _ctor(::miHoYo::HYG::Entities::AreaSelectFootprintMarkerType F001312809ED3B48, ::UnityEngine::Vector2Int A1E9FC52BB90CAF8, ::UnityEngine::Vector2Int A6D2A2523CC13039)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AreaSelectFootprintMarkerType, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + A053BBCB51C8FF14__CTOR_OFFSET))(this, F001312809ED3B48, A1E9FC52BB90CAF8, A6D2A2523CC13039);
	}

	::UnityEngine::Vector2Int E121F59A53DD3931()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + A053BBCB51C8FF14_E121F59A53DD3931_OFFSET))(this);
	}

	::System::Void FB48ABA06A9CCD32(::UnityEngine::Vector2Int E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + A053BBCB51C8FF14_FB48ABA06A9CCD32_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector2Int E50D28E3F64B6D56()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + A053BBCB51C8FF14_E50D28E3F64B6D56_OFFSET))(this);
	}

	::System::Void EC7B0A389A9B80EA(::miHoYo::HYG::Entities::AreaSelectFootprintMarkerType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AreaSelectFootprintMarkerType))((::PBYTE)hIl2Cpp + A053BBCB51C8FF14_EC7B0A389A9B80EA_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E494C49E5C2C503F(::UnityEngine::Vector2Int E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + A053BBCB51C8FF14_E494C49E5C2C503F_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::AreaSelectFootprintMarkerType EB66DCB71D8B799F()
	{
		return ((::miHoYo::HYG::Entities::AreaSelectFootprintMarkerType(*)(::PVOID))((::PBYTE)hIl2Cpp + A053BBCB51C8FF14_EB66DCB71D8B799F_OFFSET))(this);
	}
};
