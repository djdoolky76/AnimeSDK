#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Predicate_1; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E21680)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13E216C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__GETPRODUCTLIST_B__6_0_OFFSET UNITYSDK_OFFSET(0x13E216D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__GETPRODUCTLIST_B__6_1_OFFSET UNITYSDK_OFFSET(0x13E21730)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelGooglePlay___c_TypeDefinitionIndex = 43895;

	class HoYoChannelGooglePlay___c : public ::System::Object
	{
	public:
		static ::System::Action_3<::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*>** StaticGet___9__6_1()
		{
			return (::System::Action_3<::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*>**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannelGooglePlay___c_TypeDefinitionIndex)->GetStaticField(0x23D48, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannelGooglePlay___c_TypeDefinitionIndex)->GetStaticField(0x23D50, 2);
		}
		static ::System::Predicate_1<::System::String*>** StaticGet___9__6_0()
		{
			return (::System::Predicate_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannelGooglePlay___c_TypeDefinitionIndex)->GetStaticField(0x23D58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetProductList_b__6_0(::System::String* F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__GETPRODUCTLIST_B__6_0_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void _GetProductList_b__6_1(::System::Int32 EA4F97DD668BF1E6, ::System::String* E4F2DCCA5EBA2BCF, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>* A61C32DFFA2E5E98)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__GETPRODUCTLIST_B__6_1_OFFSET))(this, EA4F97DD668BF1E6, E4F2DCCA5EBA2BCF, A61C32DFFA2E5E98);
		}
	};
}
