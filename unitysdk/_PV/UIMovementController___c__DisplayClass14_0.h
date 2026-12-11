#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class RectTransform; }
namespace _PV { class ControllableUIItem; }

#define _PV_UIMOVEMENTCONTROLLER___C__DISPLAYCLASS14_0__ADDCONTROLLABLEOBJECT_B__0_OFFSET UNITYSDK_OFFSET(0xC00D730)
#define _PV_UIMOVEMENTCONTROLLER___C__DISPLAYCLASS14_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC00BFF0)

namespace _PV
{
	inline static constexpr unsigned int UIMovementController___c__DisplayClass14_0_TypeDefinitionIndex = 11272;

	class UIMovementController___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* rectTransform; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER___C__DISPLAYCLASS14_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _AddControllableObject_b__0(::_PV::ControllableUIItem* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::_PV::ControllableUIItem*))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER___C__DISPLAYCLASS14_0__ADDCONTROLLABLEOBJECT_B__0_OFFSET))(this, BFADF3D8BE4A3DE6);
		}
	};
}
