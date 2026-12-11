#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG { class ShopModule; }
namespace miHoYo::HYG { class ShopModule_B556993F0702AF9C; }

#define MIHOYO_HYG_SHOPMODULE_AED025140731A642_B021B4B848FF66C3_OFFSET UNITYSDK_OFFSET(0xB41B0C0)
#define MIHOYO_HYG_SHOPMODULE_AED025140731A642_E469DBB7D30D966B_OFFSET UNITYSDK_OFFSET(0xB41AFA0)
#define MIHOYO_HYG_SHOPMODULE_AED025140731A642__CTOR_OFFSET UNITYSDK_OFFSET(0xB417EA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_AED025140731A642_TypeDefinitionIndex = 794;

	class ShopModule_AED025140731A642 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ShopModule_B556993F0702AF9C* EA5FCA61FB827CDF; // 0x10
		::miHoYo::HYG::ShopModule* BC616BB28EA26010; // 0x18
		::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x20
		::System::Boolean FAFF1E3D759C4D6A; // 0x30
		::System::Byte _padding0[0x7];
		::System::UInt64 E5CF469BCD65CA17; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_AED025140731A642__CTOR_OFFSET))(this);
		}

		::System::Void E469DBB7D30D966B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_AED025140731A642_E469DBB7D30D966B_OFFSET))(this);
		}

		::System::Void B021B4B848FF66C3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_AED025140731A642_B021B4B848FF66C3_OFFSET))(this);
		}
	};
}
