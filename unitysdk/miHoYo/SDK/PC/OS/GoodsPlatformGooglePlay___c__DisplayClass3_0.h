#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK { class JSONObject; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13F083F0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS3_0__RETRIEVEGOOGLEGOODSLIST_B__0_OFFSET UNITYSDK_OFFSET(0x13F08960)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay___c__DisplayClass3_0_TypeDefinitionIndex = 44293;

	class GoodsPlatformGooglePlay___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::JSONObject* normalizedData; // 0x10
		::System::Action_1<::System::String*>* callback; // 0x18
		::System::String* message; // 0x20
		::System::Int32 code; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 listGoodsTime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _RetrieveGoogleGoodsList_b__0(::MiHoYo::SDK::JSONArray* A9DAB98CE097622C, ::System::Boolean F5ECC4BAEF71C1B7, ::System::Int32 A24737F408AC5048, ::System::String* F09C4FCB7F1F4F7F, ::System::Int64 B93FAD8DA7593642)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONArray*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS3_0__RETRIEVEGOOGLEGOODSLIST_B__0_OFFSET))(this, A9DAB98CE097622C, F5ECC4BAEF71C1B7, A24737F408AC5048, F09C4FCB7F1F4F7F, B93FAD8DA7593642);
		}
	};
}
