#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK::PC::OS { class GoodsPlatformGooglePlay_GoogleExchangeCallback; }
namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Diagnostics { class Stopwatch; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13F06A10)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_0__EXCHANGEGOOGLESTOREITEMINFO_B__0_OFFSET UNITYSDK_OFFSET(0x13F08AC0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_0__EXCHANGEGOOGLESTOREITEMINFO_B__2_OFFSET UNITYSDK_OFFSET(0x13F08AF0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay___c__DisplayClass8_0_TypeDefinitionIndex = 44294;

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

		::System::Boolean _ExchangeGoogleStoreItemInfo_b__0(::System::String* F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_0__EXCHANGEGOOGLESTOREITEMINFO_B__0_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void _ExchangeGoogleStoreItemInfo_b__2(::System::Int32 EA4F97DD668BF1E6, ::System::String* E4F2DCCA5EBA2BCF, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>* A61C32DFFA2E5E98)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS8_0__EXCHANGEGOOGLESTOREITEMINFO_B__2_OFFSET))(this, EA4F97DD668BF1E6, E4F2DCCA5EBA2BCF, A61C32DFFA2E5E98);
		}
	};
}
