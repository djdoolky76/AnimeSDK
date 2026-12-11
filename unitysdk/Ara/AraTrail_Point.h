#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define ARA_ARATRAIL_POINT_CATMULLROM_OFFSET UNITYSDK_OFFSET(0x82EE220)
#define ARA_ARATRAIL_POINT_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x82F2140)
#define ARA_ARATRAIL_POINT_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x82F2350)
#define ARA_ARATRAIL_POINT__CTOR_OFFSET UNITYSDK_OFFSET(0x82E9BE0)

namespace Ara
{
	inline static constexpr unsigned int AraTrail_Point_TypeDefinitionIndex = 45622;

	struct alignas(4) AraTrail_Point
	{
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Vector3 velocity; // 0x1C
		::UnityEngine::Vector3 tangent; // 0x28
		::UnityEngine::Vector3 normal; // 0x34
		::UnityEngine::Color color; // 0x40
		::System::Single thickness; // 0x50
		::System::Single life; // 0x54
		::System::Single texcoord; // 0x58
		::System::Boolean discontinuous; // 0x5C

		::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 E46944FC060AAF25, ::UnityEngine::Vector3 FAB81EFAC1901F98, ::UnityEngine::Vector3 F759DBE7323C3CDF, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single B4DBD9AF9259EC75, ::System::Single AAF00EC3876C1FCD, ::System::Single AE668B8F14D6C190)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_POINT__CTOR_OFFSET))(this, E9B0D312D0999C8E, E46944FC060AAF25, FAB81EFAC1901F98, F759DBE7323C3CDF, E82EDB15B6C516A7, B4DBD9AF9259EC75, AAF00EC3876C1FCD, AE668B8F14D6C190);
		}

		static ::System::Single CatmullRom(::System::Single E9FAFB340516CF72, ::System::Single F21A17B177942AF7, ::System::Single E61E9154D7DC1815, ::System::Single F0E177F4603B454D, ::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_POINT_CATMULLROM_OFFSET))(E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D, E3528DD04464D710);
		}

		/*
		static ::Ara::AraTrail_Point op_Addition(::Ara::AraTrail_Point F21A17B177942AF7, ::Ara::AraTrail_Point E61E9154D7DC1815)
		{
			return ((::Ara::AraTrail_Point(*)(::Ara::AraTrail_Point, ::Ara::AraTrail_Point))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_POINT_OP_ADDITION_OFFSET))(F21A17B177942AF7, E61E9154D7DC1815);
		}
		*/

		/*
		static ::Ara::AraTrail_Point op_Subtraction(::Ara::AraTrail_Point F21A17B177942AF7, ::Ara::AraTrail_Point E61E9154D7DC1815)
		{
			return ((::Ara::AraTrail_Point(*)(::Ara::AraTrail_Point, ::Ara::AraTrail_Point))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_POINT_OP_SUBTRACTION_OFFSET))(F21A17B177942AF7, E61E9154D7DC1815);
		}
		*/
	};
}
