#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ColliderOverlapValidator_QueryShapeKind.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ColliderOverlapValidator_B54BEC977D1492C8_TypeDefinitionIndex = 3785;

	struct alignas(4) ColliderOverlapValidator_B54BEC977D1492C8
	{
		::miHoYo::HYG::ColliderOverlapValidator_QueryShapeKind E5BF7136563FAB18; // 0x10
		::UnityEngine::Vector3 FDA3051A4860F5DD; // 0x14
		::UnityEngine::Quaternion B2FCE2F5AE4B192B; // 0x20
		::UnityEngine::Vector3 A12E581E1D05AAB4; // 0x30
		::System::Single AD4685B9D31C01D3; // 0x3C
		::UnityEngine::Vector3 A1A57E6E081BEB21; // 0x40
		::UnityEngine::Vector3 AE2089B3C4E501C7; // 0x4C
	};
}
