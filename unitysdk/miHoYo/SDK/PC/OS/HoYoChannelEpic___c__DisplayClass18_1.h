#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS { class HoYoChannelProductsResult; }
namespace MiHoYo::SDK::PC::OS { class ProductData; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC___C__DISPLAYCLASS18_1__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5D7A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC___C__DISPLAYCLASS18_1__PAY_B__1_OFFSET UNITYSDK_OFFSET(0x13F5D7B0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelEpic___c__DisplayClass18_1_TypeDefinitionIndex = 44514;

	class HoYoChannelEpic___c__DisplayClass18_1 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::PC::OS::ProductData* productData; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC___C__DISPLAYCLASS18_1__CTOR_OFFSET))(this);
		}

		::System::Void _Pay_b__1(::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC___C__DISPLAYCLASS18_1__PAY_B__1_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
