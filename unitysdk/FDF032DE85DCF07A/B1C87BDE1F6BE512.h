#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing::NpcActionSpace { class NpcAtlWeightConfig; }

#define FDF032DE85DCF07A_B1C87BDE1F6BE512_BA1F1939F2ED6AA4_OFFSET UNITYSDK_OFFSET(0xCE93AD0)
#define FDF032DE85DCF07A_B1C87BDE1F6BE512_BA2B6709CC8E59AC_OFFSET UNITYSDK_OFFSET(0xCE93AC0)
#define FDF032DE85DCF07A_B1C87BDE1F6BE512_ED5B4C38ABCFAFAA_OFFSET UNITYSDK_OFFSET(0xCE93D10)
#define FDF032DE85DCF07A_B1C87BDE1F6BE512_F01D2230D375249B_OFFSET UNITYSDK_OFFSET(0xCE93A20)
#define FDF032DE85DCF07A_B1C87BDE1F6BE512_F29F047491ACC77E_OFFSET UNITYSDK_OFFSET(0xCE938E0)
#define FDF032DE85DCF07A_B1C87BDE1F6BE512_F5EF7D6DAAB05B2B_OFFSET UNITYSDK_OFFSET(0xCE934B0)

namespace FDF032DE85DCF07A
{
	inline static constexpr unsigned int B1C87BDE1F6BE512_TypeDefinitionIndex = 16574;

	class B1C87BDE1F6BE512 : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_E4CED8C646B25307()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(B1C87BDE1F6BE512_TypeDefinitionIndex)->GetStaticField(0x103A0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::Single>** StaticGet_EA1E98E01D41FC79()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(B1C87BDE1F6BE512_TypeDefinitionIndex)->GetStaticField(0x103A8, 2);
		}
		static ::System::Boolean* StaticGet_E35D0239BAB8CBA9()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B1C87BDE1F6BE512_TypeDefinitionIndex)->GetStaticField(0x8FA4, 1);
		}
		// static const ::System::String* EC124006A59FCF2C; // 0x0
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0

		static ::System::Boolean F5EF7D6DAAB05B2B(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcAtlWeightConfig*>* A22CD886C1C39A99, ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::Single>*& E7A5501C0A465A2F, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcAtlWeightConfig*>*, ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::Single>*&, ::System::String*&))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_B1C87BDE1F6BE512_F5EF7D6DAAB05B2B_OFFSET))(A22CD886C1C39A99, E7A5501C0A465A2F, BF2D9C596B514F72);
		}

		static ::System::Void F29F047491ACC77E()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_B1C87BDE1F6BE512_F29F047491ACC77E_OFFSET))();
		}

		static ::System::String* BA2B6709CC8E59AC()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_B1C87BDE1F6BE512_BA2B6709CC8E59AC_OFFSET))();
		}

		static ::System::Boolean BA1F1939F2ED6AA4()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_B1C87BDE1F6BE512_BA1F1939F2ED6AA4_OFFSET))();
		}

		static ::System::Single ED5B4C38ABCFAFAA(::System::UInt32 B788E12567C9D8B4, ::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564)
		{
			return ((::System::Single(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_B1C87BDE1F6BE512_ED5B4C38ABCFAFAA_OFFSET))(B788E12567C9D8B4, AE3EDE2EB4DC8564);
		}

		static ::System::Void F01D2230D375249B()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_B1C87BDE1F6BE512_F01D2230D375249B_OFFSET))();
		}
	};
}
