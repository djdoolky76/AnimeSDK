#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_VIRTUALRECTANGLECELL__CTOR_OFFSET UNITYSDK_OFFSET(0xC13D1A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VirtualRectangleCell_TypeDefinitionIndex = 11700;

	class VirtualRectangleCell : public ::System::Object
	{
	public:
		::UnityEngine::Transform* tr; // 0x10
		::UnityEngine::Vector2 size; // 0x18
		::UnityEngine::Transform* outtr; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALRECTANGLECELL__CTOR_OFFSET))(this);
		}
	};
}
