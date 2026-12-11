#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BA2D652929631CE2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/GeometryType.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine { class Mesh; }

#define E2433A9753D7DC72_FEB5320E738D1F9F_OFFSET UNITYSDK_OFFSET(0xB609F20)

inline static constexpr unsigned int E2433A9753D7DC72_TypeDefinitionIndex = 8210;

struct alignas(8) E2433A9753D7DC72
{
	::BA2D652929631CE2 F0E552B6C0800D79; // 0x10
	::miHoYo::HYG::UGC::Region::GeometryType F001312809ED3B48; // 0x14
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x18
	::UnityEngine::Vector3 BD6F4C669269D802; // 0x24
	::UnityEngine::Vector3 BE6B880A8A179B1B; // 0x30
	::System::Byte _padding0[0x4];
	::UnityEngine::Mesh* F4EB4AC59F63464E; // 0x40

	::UnityEngine::Bounds FEB5320E738D1F9F()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + E2433A9753D7DC72_FEB5320E738D1F9F_OFFSET))(this);
	}
};
