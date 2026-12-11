#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define MIHOYO_HYG_CSG_CORE_VERTEX_CONVERTNORMAL_OFFSET UNITYSDK_OFFSET(0xAC91A70)
#define MIHOYO_HYG_CSG_CORE_VERTEX_CONVERTPOSITION_OFFSET UNITYSDK_OFFSET(0xAC92590)
#define MIHOYO_HYG_CSG_CORE_VERTEX_CONVERTTANGENT_OFFSET UNITYSDK_OFFSET(0xAC923B0)
#define MIHOYO_HYG_CSG_CORE_VERTEX_LERP_OFFSET UNITYSDK_OFFSET(0xAC91C20)
#define MIHOYO_HYG_CSG_CORE_VERTEX__CTOR_OFFSET UNITYSDK_OFFSET(0xAC92560)

namespace miHoYo::HYG::CSG::Core
{
	inline static constexpr unsigned int Vertex_TypeDefinitionIndex = 4767;

	struct alignas(8) Vertex
	{
		::UnityEngine::Vector3 position; // 0x10
		::System::Nullable_1<::UnityEngine::Vector3> normal; // 0x1C
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::UnityEngine::Vector4> tangent; // 0x2C
		::System::Byte _padding1[0xC];
		::System::Nullable_1<::UnityEngine::Color> color; // 0x40
		::System::Byte _padding2[0xC];
		::System::Nullable_1<::UnityEngine::Vector2> uv; // 0x54
		::System::Byte _padding3[0x4];
		::System::Nullable_1<::UnityEngine::Vector2> uv1; // 0x60
		::System::Byte _padding4[0x4];
		::System::Nullable_1<::UnityEngine::Vector2> uv2; // 0x6C
		::System::Byte _padding5[0x4];
		::System::Nullable_1<::UnityEngine::Vector2> uv3; // 0x78

		::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_VERTEX__CTOR_OFFSET))(this, E9B0D312D0999C8E);
		}

		static ::UnityEngine::Vector3 ConvertNormal(::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 EB5160C65FFC7647)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_VERTEX_CONVERTNORMAL_OFFSET))(B2FCE2F5AE4B192B, EB5160C65FFC7647);
		}

		/*
		static ::miHoYo::HYG::CSG::Core::Vertex Lerp(::miHoYo::HYG::CSG::Core::Vertex F4191CE07968336A, ::miHoYo::HYG::CSG::Core::Vertex F057CEE851D2D769, ::System::Single E3528DD04464D710)
		{
			return ((::miHoYo::HYG::CSG::Core::Vertex(*)(::miHoYo::HYG::CSG::Core::Vertex, ::miHoYo::HYG::CSG::Core::Vertex, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_VERTEX_LERP_OFFSET))(F4191CE07968336A, F057CEE851D2D769, E3528DD04464D710);
		}
		*/

		static ::UnityEngine::Vector4 ConvertTangent(::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector4 FAB81EFAC1901F98)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Quaternion, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_VERTEX_CONVERTTANGENT_OFFSET))(B2FCE2F5AE4B192B, FAB81EFAC1901F98);
		}

		static ::UnityEngine::Vector3 ConvertPosition(::UnityEngine::Matrix4x4 EA4FEE01AEB729D8, ::UnityEngine::Vector3 B054E8E6430BB0A7)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_VERTEX_CONVERTPOSITION_OFFSET))(EA4FEE01AEB729D8, B054E8E6430BB0A7);
		}
	};
}
