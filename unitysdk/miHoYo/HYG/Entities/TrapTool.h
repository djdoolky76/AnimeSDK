#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_TRAPTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xD254BF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrapTool_TypeDefinitionIndex = 17744;

	class TrapTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* dustBlock; // 0x20
		::UnityEngine::GameObject* trapMesh; // 0x28
		::System::Single showHeight; // 0x30
		::System::Single showTime; // 0x34
		::UnityEngine::Transform* hideRoot; // 0x38
		::System::Single hideTime; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAPTOOL__CTOR_OFFSET))(this);
		}
	};
}
