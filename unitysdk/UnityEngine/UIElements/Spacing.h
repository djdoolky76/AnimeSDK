#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rect.h"

#define UNITYENGINE_UIELEMENTS_SPACING_GET_HORIZONTAL_OFFSET UNITYSDK_OFFSET(0x152E71D0)
#define UNITYENGINE_UIELEMENTS_SPACING_GET_VERTICAL_OFFSET UNITYSDK_OFFSET(0x152E71E0)
#define UNITYENGINE_UIELEMENTS_SPACING_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x152E71F0)
#define UNITYENGINE_UIELEMENTS_SPACING__CTOR_OFFSET UNITYSDK_OFFSET(0x152E71B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Spacing_TypeDefinitionIndex = 49334;

	struct alignas(4) Spacing
	{
		::System::Single left; // 0x10
		::System::Single top; // 0x14
		::System::Single right; // 0x18
		::System::Single bottom; // 0x1C

		::System::Void _ctor(::System::Single FCE701EDA934F910, ::System::Single B431320FF5BB419B, ::System::Single EE5C8537E55DE083, ::System::Single EB393CFEBF10E7CF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SPACING__CTOR_OFFSET))(this, FCE701EDA934F910, B431320FF5BB419B, EE5C8537E55DE083, EB393CFEBF10E7CF);
		}

		::System::Single get_horizontal()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SPACING_GET_HORIZONTAL_OFFSET))(this);
		}

		::System::Single get_vertical()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SPACING_GET_VERTICAL_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Rect op_Subtraction(::UnityEngine::Rect AE218F7B6DB3A24C, ::UnityEngine::UIElements::Spacing BF834F5665C88EA2)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Rect, ::UnityEngine::UIElements::Spacing))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SPACING_OP_SUBTRACTION_OFFSET))(AE218F7B6DB3A24C, BF834F5665C88EA2);
		}
		*/
	};
}
