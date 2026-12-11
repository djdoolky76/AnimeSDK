#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace UnityEngine { class Sprite; }

#define B500EA2140E63891_FF5722AAC07C35A8__CTOR_OFFSET UNITYSDK_OFFSET(0x6F80A80)

inline static constexpr unsigned int B500EA2140E63891_FF5722AAC07C35A8_TypeDefinitionIndex = 35054;

class B500EA2140E63891_FF5722AAC07C35A8 : public ::System::Object
{
public:
	::UnityEngine::Sprite* E6FC202C970E78C9; // 0x10
	::UnityEngine::RectInt F6CAC372A9DB921E; // 0x18
	::System::Int32 BECC9B7F62B4485B; // 0x28
	::System::Int32 A8DAF994CB997565; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B500EA2140E63891_FF5722AAC07C35A8__CTOR_OFFSET))(this);
	}
};
