#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Common/Utils/CapsuleDirection.h"
#include "unitysdk/Common/Utils/ShapeMeasurer.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define COMMON_UTILS_CAPSULESHAPEMEASURER_DRAWSHAPE_OFFSET UNITYSDK_OFFSET(0xA21C6F0)
#define COMMON_UTILS_CAPSULESHAPEMEASURER_DRAWWIRECAPSULE_OFFSET UNITYSDK_OFFSET(0xA21C7E0)
#define COMMON_UTILS_CAPSULESHAPEMEASURER__CTOR_OFFSET UNITYSDK_OFFSET(0xA21CC40)

namespace Common::Utils
{
	inline static constexpr unsigned int CapsuleShapeMeasurer_TypeDefinitionIndex = 24232;

	class CapsuleShapeMeasurer : public ::Common::Utils::ShapeMeasurer
	{
	public:
		::UnityEngine::Vector3 center; // 0x48
		::System::Single radius; // 0x54
		::System::Single height; // 0x58
		::Common::Utils::CapsuleDirection direction; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_CAPSULESHAPEMEASURER__CTOR_OFFSET))(this);
		}

		::System::Void DrawShape()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_CAPSULESHAPEMEASURER_DRAWSHAPE_OFFSET))(this);
		}

		static ::System::Void DrawWireCapsule(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::System::Single FD358CE667466C93, ::Common::Utils::CapsuleDirection BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::Common::Utils::CapsuleDirection))((::PBYTE)hIl2Cpp + COMMON_UTILS_CAPSULESHAPEMEASURER_DRAWWIRECAPSULE_OFFSET))(FDA3051A4860F5DD, AD4685B9D31C01D3, FD358CE667466C93, BCE7ABB9696C7107);
		}
	};
}
