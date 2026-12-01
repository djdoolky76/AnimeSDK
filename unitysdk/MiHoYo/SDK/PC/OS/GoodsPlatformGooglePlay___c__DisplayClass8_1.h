#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1E576720)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_1__EXCHANGEGOOGLESTOREITEMINFO_B__3_OFFSET UNITYSDK_OFFSET(0x1E576730)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay___c__DisplayClass8_1_TypeDefinitionIndex = 20586;

	template <typename T>
	class GoodsPlatformGooglePlay___c__DisplayClass8_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* map; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_1__CTOR_OFFSET))(this);
		}

		::MiHoYo::SDK::PC::OS::ProductData* _ExchangeGoogleStoreItemInfo_b__3(::System::String* id)
		{
			return ((::MiHoYo::SDK::PC::OS::ProductData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_1__EXCHANGEGOOGLESTOREITEMINFO_B__3_OFFSET))(this, id);
		}
	};
}
