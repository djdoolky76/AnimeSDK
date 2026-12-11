#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_1__CTOR_OFFSET UNITYSDK_OFFSET(0x13F08EE0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_1__EXCHANGEGOOGLESTOREITEMINFO_B__3_OFFSET UNITYSDK_OFFSET(0x13F08EF0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay___c__DisplayClass8_1_TypeDefinitionIndex = 44295;

	class GoodsPlatformGooglePlay___c__DisplayClass8_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* map; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_1__CTOR_OFFSET))(this);
		}

		::MiHoYo::SDK::PC::OS::ProductData* _ExchangeGoogleStoreItemInfo_b__3(::System::String* F91819856C862CCF)
		{
			return ((::MiHoYo::SDK::PC::OS::ProductData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_1__EXCHANGEGOOGLESTOREITEMINFO_B__3_OFFSET))(this, F91819856C862CCF);
		}
	};
}
