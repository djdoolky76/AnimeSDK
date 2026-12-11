#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define B62B1D69E6216DA0_B839E3085F6E0488_OFFSET UNITYSDK_OFFSET(0xB725690)
#define B62B1D69E6216DA0__CTOR_OFFSET UNITYSDK_OFFSET(0xB725670)

inline static constexpr unsigned int B62B1D69E6216DA0_TypeDefinitionIndex = 8576;

struct alignas(4) B62B1D69E6216DA0
{
	::System::Int32 A0EA6171C8438426; // 0x10
	::System::Int32 BAC4EC9A9855857C; // 0x14
	::System::Int32 BD93865B5EC5C514; // 0x18
	::System::Int32 EA3AA50A7A3D916D; // 0x1C

	::System::Void _ctor(::System::Int32 A0EA6171C8438426, ::System::Int32 BAC4EC9A9855857C, ::System::Int32 BD93865B5EC5C514, ::System::Int32 EA3AA50A7A3D916D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + B62B1D69E6216DA0__CTOR_OFFSET))(this, A0EA6171C8438426, BAC4EC9A9855857C, BD93865B5EC5C514, EA3AA50A7A3D916D);
	}

	/*
	static ::UnityEngine::Vector2Int B839E3085F6E0488(::B62B1D69E6216DA0 AFCA99D64D1661F2, ::UnityEngine::Vector2Int E4FABDE113F0F712)
	{
		return ((::UnityEngine::Vector2Int(*)(::B62B1D69E6216DA0, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + B62B1D69E6216DA0_B839E3085F6E0488_OFFSET))(AFCA99D64D1661F2, E4FABDE113F0F712);
	}
	*/
};
