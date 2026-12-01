#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E9BD4D0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BD510)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__EXCHANGEGOOGLESTOREITEMINFO_B__8_1_OFFSET UNITYSDK_OFFSET(0x1E9BD520)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay___c_TypeDefinitionIndex = 20587;

	class GoodsPlatformGooglePlay___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GoodsPlatformGooglePlay___c_TypeDefinitionIndex)->GetStaticField(0xAC40);
		}
		static ::System::Action_3<::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*>** StaticGet___9__8_1()
		{
			return (::System::Action_3<::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*>**)Il2CppClass::FromTypeDefinitionIndex(GoodsPlatformGooglePlay___c_TypeDefinitionIndex)->GetStaticField(0xAC48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__CTOR_OFFSET))(this);
		}

		::System::Void _ExchangeGoogleStoreItemInfo_b__8_1(::System::Int32 result, ::System::String* message, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>* products)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__EXCHANGEGOOGLESTOREITEMINFO_B__8_1_OFFSET))(this, result, message, products);
		}
	};
}
