#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_BAGCOUNTISMAX_GETPICKTEMPORARYITEM_F4274D8A95C59A94_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xBF42910)
#define MIHOYO_HYG_PERFORMANCE_BAGCOUNTISMAX_GETPICKTEMPORARYITEM_F4274D8A95C59A94__CTOR_OFFSET UNITYSDK_OFFSET(0xBF42880)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int BagCountIsMax_GetPickTemporaryItem_F4274D8A95C59A94_TypeDefinitionIndex = 11178;

	class BagCountIsMax_GetPickTemporaryItem_F4274D8A95C59A94 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BAGCOUNTISMAX_GETPICKTEMPORARYITEM_F4274D8A95C59A94__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BAGCOUNTISMAX_GETPICKTEMPORARYITEM_F4274D8A95C59A94_ABBFE588A89A454F_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
