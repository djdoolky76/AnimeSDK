#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Diagnostics { class Stopwatch; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB13140)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS2_0__RETRIEVEGOODSLIST_B__0_OFFSET UNITYSDK_OFFSET(0x1EB13150)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay___c__DisplayClass2_0_TypeDefinitionIndex = 20583;

	class GoodsPlatformGooglePlay___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Diagnostics::Stopwatch* stopwatch; // 0x10
		::System::Action_1<::System::String*>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _RetrieveGoodsList_b__0(::System::Int32 code, ::System::String* message, ::MiHoYo::SDK::JSONNode* data)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS2_0__RETRIEVEGOODSLIST_B__0_OFFSET))(this, code, message, data);
		}
	};
}
