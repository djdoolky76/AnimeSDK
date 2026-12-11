#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F08F70)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13F08FB0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__EXCHANGEGOOGLESTOREITEMINFO_B__8_1_OFFSET UNITYSDK_OFFSET(0x13F08FC0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay___c_TypeDefinitionIndex = 44296;

	class GoodsPlatformGooglePlay___c : public ::System::Object
	{
	public:
		static ::System::Action_3<::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*>** StaticGet___9__8_1()
		{
			return (::System::Action_3<::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*>**)Il2CppClass::FromTypeDefinitionIndex(GoodsPlatformGooglePlay___c_TypeDefinitionIndex)->GetStaticField(0x24078, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GoodsPlatformGooglePlay___c_TypeDefinitionIndex)->GetStaticField(0x24080, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__CTOR_OFFSET))(this);
		}

		::System::Void _ExchangeGoogleStoreItemInfo_b__8_1(::System::Int32 EA4F97DD668BF1E6, ::System::String* E4F2DCCA5EBA2BCF, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>* A61C32DFFA2E5E98)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__EXCHANGEGOOGLESTOREITEMINFO_B__8_1_OFFSET))(this, EA4F97DD668BF1E6, E4F2DCCA5EBA2BCF, A61C32DFFA2E5E98);
		}
	};
}
