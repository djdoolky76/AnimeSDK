#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

#define TMPRO_VERTEXGRADIENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14FD5D90)
#define TMPRO_VERTEXGRADIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14FD5D60)

namespace TMPro
{
	inline static constexpr unsigned int VertexGradient_TypeDefinitionIndex = 55781;

	struct alignas(4) VertexGradient
	{
		::UnityEngine::Color topLeft; // 0x10
		::UnityEngine::Color topRight; // 0x20
		::UnityEngine::Color bottomLeft; // 0x30
		::UnityEngine::Color bottomRight; // 0x40

		::System::Void _ctor(::UnityEngine::Color F285821D42B9BC9B, ::UnityEngine::Color E54EE74E449A60C2, ::UnityEngine::Color E01228F33F20DC47, ::UnityEngine::Color AAC5051BEA6B66F4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + TMPRO_VERTEXGRADIENT__CTOR_OFFSET))(this, F285821D42B9BC9B, E54EE74E449A60C2, E01228F33F20DC47, AAC5051BEA6B66F4);
		}

		::System::Void _ctor_1(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + TMPRO_VERTEXGRADIENT__CTOR_1_OFFSET))(this, E82EDB15B6C516A7);
		}
	};
}
