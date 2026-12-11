#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTRECT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14E20BD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTRECT__CTOR_OFFSET UNITYSDK_OFFSET(0x14E20BB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int IntRect_TypeDefinitionIndex = 47882;

	struct alignas(4) IntRect
	{
		::System::Int64 left; // 0x10
		::System::Int64 top; // 0x18
		::System::Int64 right; // 0x20
		::System::Int64 bottom; // 0x28

		::System::Void _ctor(::System::Int64 ADECC1808F931619, ::System::Int64 E3528DD04464D710, ::System::Int64 AE218F7B6DB3A24C, ::System::Int64 E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTRECT__CTOR_OFFSET))(this, ADECC1808F931619, E3528DD04464D710, AE218F7B6DB3A24C, E127E220E7FA5ED0);
		}

		/*
		::System::Void _ctor_1(::UnityEngine::Rendering::Universal::IntRect A3AAEFE5DA5BF622)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::IntRect))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTRECT__CTOR_1_OFFSET))(this, A3AAEFE5DA5BF622);
		}
		*/
	};
}
