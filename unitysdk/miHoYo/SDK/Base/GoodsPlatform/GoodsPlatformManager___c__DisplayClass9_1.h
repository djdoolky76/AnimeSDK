#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONArray; }
namespace System { class String; }

#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER___C__DISPLAYCLASS9_1__CTOR_OFFSET UNITYSDK_OFFSET(0x140FBB70)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER___C__DISPLAYCLASS9_1__RETRIEVEGOODSLIST_B__2_OFFSET UNITYSDK_OFFSET(0x140FBBB0)

namespace MiHoYo::SDK::Base::GoodsPlatform
{
	inline static constexpr unsigned int GoodsPlatformManager___c__DisplayClass9_1_TypeDefinitionIndex = 45570;

	class GoodsPlatformManager___c__DisplayClass9_1 : public ::System::Object
	{
	public:
		::System::String* message; // 0x10
		::MiHoYo::SDK::JSONArray* goods; // 0x18
		::System::Object* CS___8__locals1; // 0x20
		::System::Int64 listGoodsTime; // 0x28
		::System::Int32 code; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER___C__DISPLAYCLASS9_1__CTOR_OFFSET))(this);
		}

		::System::Void _RetrieveGoodsList_b__2(::MiHoYo::SDK::JSONArray* B4E07F56980EE955, ::System::Boolean F5ECC4BAEF71C1B7, ::System::Int32 FC3F74BA4A147F86, ::System::Int64 B93FAD8DA7593642)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONArray*, ::System::Boolean, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER___C__DISPLAYCLASS9_1__RETRIEVEGOODSLIST_B__2_OFFSET))(this, B4E07F56980EE955, F5ECC4BAEF71C1B7, FC3F74BA4A147F86, B93FAD8DA7593642);
		}
	};
}
