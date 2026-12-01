#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK::PC::OS { class GoodsPlatformGooglePlay_GoogleExchangeCallback; }
namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Diagnostics { class Stopwatch; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1E979EA0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_0__EXCHANGEGOOGLESTOREITEMINFO_B__0_OFFSET UNITYSDK_OFFSET(0x1E979EB0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_0__EXCHANGEGOOGLESTOREITEMINFO_B__2_OFFSET UNITYSDK_OFFSET(0x1E979F10)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay___c__DisplayClass8_0_TypeDefinitionIndex = 20585;

	class GoodsPlatformGooglePlay___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::System::Diagnostics::Stopwatch* stopwatch; // 0x10
		::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay_GoogleExchangeCallback* callback; // 0x18
		::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* cached; // 0x20
		::MiHoYo::SDK::JSONArray* goods; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ExchangeGoogleStoreItemInfo_b__0(::System::String* id)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_0__EXCHANGEGOOGLESTOREITEMINFO_B__0_OFFSET))(this, id);
		}

		::System::Void _ExchangeGoogleStoreItemInfo_b__2(::System::Int32 result, ::System::String* message, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>* products)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_0__EXCHANGEGOOGLESTOREITEMINFO_B__2_OFFSET))(this, result, message, products);
		}
	};
}
