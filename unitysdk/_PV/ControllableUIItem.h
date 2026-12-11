#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/_PV/MovementDirection.h"

namespace UnityEngine { class RectTransform; }

#define _PV_CONTROLLABLEUIITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xCE94EF0)

namespace _PV
{
	inline static constexpr unsigned int ControllableUIItem_TypeDefinitionIndex = 16580;

	class ControllableUIItem : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* rectTransform; // 0x10
		::_PV::MovementDirection movementDirection; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_CONTROLLABLEUIITEM__CTOR_OFFSET))(this);
		}
	};
}
