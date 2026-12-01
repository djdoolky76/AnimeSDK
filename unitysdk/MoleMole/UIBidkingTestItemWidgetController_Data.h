#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"

#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_DATA_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x1945A850)
#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_DATA_GET_RECT_OFFSET UNITYSDK_OFFSET(0x1945A830)
#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_DATA_SET_RECT_OFFSET UNITYSDK_OFFSET(0x1945A840)
#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1945A860)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidkingTestItemWidgetController_Data_TypeDefinitionIndex = 92939;

	class UIBidkingTestItemWidgetController_Data : public ::System::Object
	{
	public:
		::UnityEngine::RectInt _Rect_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::RectInt get_Rect()
		{
			return ((::UnityEngine::RectInt(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_DATA_GET_RECT_OFFSET))(this);
		}

		::System::Void set_Rect(::UnityEngine::RectInt value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_DATA_SET_RECT_OFFSET))(this, value);
		}

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_DATA_GET_ISEMPTY_OFFSET))(this);
		}
	};
}
