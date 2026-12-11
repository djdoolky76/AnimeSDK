#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define E8F68E7F8EDF4D5B_AB721DEFF8075601__CTOR_OFFSET UNITYSDK_OFFSET(0x890FE90)

inline static constexpr unsigned int E8F68E7F8EDF4D5B_AB721DEFF8075601_TypeDefinitionIndex = 19725;

class E8F68E7F8EDF4D5B_AB721DEFF8075601 : public ::System::Object
{
public:
	::System::Single E81C3C2E02FB6382; // 0x10
	::System::Boolean F033B54239E7AE93; // 0x14
	::System::Byte _padding0[0x3];
	::System::Int32 A8C2B4AABF52D764; // 0x18
	::System::Int32 E2FB7CC1736A9B64; // 0x1C
	::UnityEngine::Vector3 F0DF62C9FF9005B6; // 0x20
	::System::Int32 B1A66DA5CFF96196; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E8F68E7F8EDF4D5B_AB721DEFF8075601__CTOR_OFFSET))(this);
	}
};
