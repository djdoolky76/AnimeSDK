#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS { class HoYoChannelProductsResult; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__DISPLAYCLASS9_1__CTOR_OFFSET UNITYSDK_OFFSET(0x13E21800)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__DISPLAYCLASS9_1__QUERYPRODUCTS_B__1_OFFSET UNITYSDK_OFFSET(0x13E21810)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelGooglePlay___c__DisplayClass9_1_TypeDefinitionIndex = 43897;

	class HoYoChannelGooglePlay___c__DisplayClass9_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Int32 index; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__DISPLAYCLASS9_1__CTOR_OFFSET))(this);
		}

		::System::Void _QueryProducts_b__1(::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__DISPLAYCLASS9_1__QUERYPRODUCTS_B__1_OFFSET))(this, A936280392CF0003);
		}
	};
}
