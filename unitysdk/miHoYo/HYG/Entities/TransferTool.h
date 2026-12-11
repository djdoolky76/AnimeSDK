#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_TRANSFERTOOL_CANACTIVE_OFFSET UNITYSDK_OFFSET(0xCA9C8E0)
#define MIHOYO_HYG_ENTITIES_TRANSFERTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCA9C8C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TransferTool_TypeDefinitionIndex = 1604;

	class TransferTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* enterPlayerPos; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRANSFERTOOL__CTOR_OFFSET))(this);
		}

		::System::Boolean CanActive(::UnityEngine::Transform* A650A46A0FDF5836)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRANSFERTOOL_CANACTIVE_OFFSET))(this, A650A46A0FDF5836);
		}
	};
}
