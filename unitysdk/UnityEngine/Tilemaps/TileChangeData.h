#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace UnityEngine { class Object; }

namespace UnityEngine::Tilemaps
{
	inline static constexpr unsigned int TileChangeData_TypeDefinitionIndex = 61342;

	struct alignas(8) TileChangeData
	{
		::UnityEngine::Vector3Int m_Position; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Object* m_TileAsset; // 0x20
		::UnityEngine::Color m_Color; // 0x28
		::UnityEngine::Matrix4x4 m_Transform; // 0x38
	};
}
