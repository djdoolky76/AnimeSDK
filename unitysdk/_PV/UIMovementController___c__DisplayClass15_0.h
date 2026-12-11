#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class RectTransform; }
namespace _PV { class ControllableUIItem; }

#define _PV_UIMOVEMENTCONTROLLER___C__DISPLAYCLASS15_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC00B2A0)
#define _PV_UIMOVEMENTCONTROLLER___C__DISPLAYCLASS15_0__REMOVECONTROLLABLEOBJECT_B__0_OFFSET UNITYSDK_OFFSET(0xC00D7D0)

namespace _PV
{
	inline static constexpr unsigned int UIMovementController___c__DisplayClass15_0_TypeDefinitionIndex = 11273;

	class UIMovementController___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* rectTransform; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER___C__DISPLAYCLASS15_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RemoveControllableObject_b__0(::_PV::ControllableUIItem* A9C7618D29BF4DC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::_PV::ControllableUIItem*))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER___C__DISPLAYCLASS15_0__REMOVECONTROLLABLEOBJECT_B__0_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
