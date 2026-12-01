#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK { class JSONObject; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1EF0FD20)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS3_0__RETRIEVEGOOGLEGOODSLIST_B__0_OFFSET UNITYSDK_OFFSET(0x1EF0FD30)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay___c__DisplayClass3_0_TypeDefinitionIndex = 20584;

	class GoodsPlatformGooglePlay___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::JSONObject* normalizedData; // 0x10
		::System::Action_1<::System::String*>* callback; // 0x18
		::System::String* message; // 0x20
		::System::Int64 listGoodsTime; // 0x28
		::System::Int32 code; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _RetrieveGoogleGoodsList_b__0(::MiHoYo::SDK::JSONArray* merged, ::System::Boolean fromCache, ::System::Int32 errorCode, ::System::String* errorMessage, ::System::Int64 thirdPartyDuration)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONArray*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS3_0__RETRIEVEGOOGLEGOODSLIST_B__0_OFFSET))(this, merged, fromCache, errorCode, errorMessage, thirdPartyDuration);
		}
	};
}
