#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;

#define MOLEMOLE_UISHOPPINGMALLRECOMMENDATIONGIFTROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x182EBB00)

namespace MoleMole
{
	inline static constexpr unsigned int UIShoppingMallRecommendationGiftRowWidgetController_Data_TypeDefinitionIndex = 91887;

	class UIShoppingMallRecommendationGiftRowWidgetController_Data : public ::System::Object
	{
	public:
		::JNHKEENAHLC* ItemViewData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPPINGMALLRECOMMENDATIONGIFTROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
