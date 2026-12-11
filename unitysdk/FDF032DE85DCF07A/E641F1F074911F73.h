#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Entities/AnimationConfigAvatarType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing::NpcActionSpace { class NpcActionFootprintConfig; }

#define FDF032DE85DCF07A_E641F1F074911F73_A3580FEB1EFA4F66_OFFSET UNITYSDK_OFFSET(0xAB4BF90)
#define FDF032DE85DCF07A_E641F1F074911F73_A8DB188DA6198217_OFFSET UNITYSDK_OFFSET(0xAB4A700)
#define FDF032DE85DCF07A_E641F1F074911F73_AC91777B57E70430_OFFSET UNITYSDK_OFFSET(0xAB4B270)
#define FDF032DE85DCF07A_E641F1F074911F73_B52CF737EF295925_OFFSET UNITYSDK_OFFSET(0xAB4B000)
#define FDF032DE85DCF07A_E641F1F074911F73_B6FA2C024564CEC1_OFFSET UNITYSDK_OFFSET(0xAB4A9D0)
#define FDF032DE85DCF07A_E641F1F074911F73_BCFBFE5505253ADB_OFFSET UNITYSDK_OFFSET(0xAB4ACC0)
#define FDF032DE85DCF07A_E641F1F074911F73_E546D555CA91BED5_OFFSET UNITYSDK_OFFSET(0xAB4BA30)
#define FDF032DE85DCF07A_E641F1F074911F73_E5D2D4591BCA899F_OFFSET UNITYSDK_OFFSET(0xAB4AA20)
#define FDF032DE85DCF07A_E641F1F074911F73_E7869135CB19A3C1_OFFSET UNITYSDK_OFFSET(0xAB4AE00)
#define FDF032DE85DCF07A_E641F1F074911F73_EB1233A79F8B9963_OFFSET UNITYSDK_OFFSET(0xAB4AD00)
#define FDF032DE85DCF07A_E641F1F074911F73_F01D2230D375249B_OFFSET UNITYSDK_OFFSET(0xAB4A510)
#define FDF032DE85DCF07A_E641F1F074911F73_F29F047491ACC77E_OFFSET UNITYSDK_OFFSET(0xAB4BE60)
#define FDF032DE85DCF07A_E641F1F074911F73_F3CBA00893FFC562_OFFSET UNITYSDK_OFFSET(0xAB4B590)
#define FDF032DE85DCF07A_E641F1F074911F73_F434D8F71CD8796B_OFFSET UNITYSDK_OFFSET(0xAB4AA70)
#define FDF032DE85DCF07A_E641F1F074911F73_F7A75F82ED0A55C7_OFFSET UNITYSDK_OFFSET(0xAB4B2B0)
#define FDF032DE85DCF07A_E641F1F074911F73__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB4BDC0)

namespace FDF032DE85DCF07A
{
	inline static constexpr unsigned int E641F1F074911F73_TypeDefinitionIndex = 4240;

	class E641F1F074911F73 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::miHoYo::HYG::Entities::AnimationConfigAvatarType, ::miHoYo::HYG::GameplayTags::GameplayTag>, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>** StaticGet_A69F5FAD565B9510()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::miHoYo::HYG::Entities::AnimationConfigAvatarType, ::miHoYo::HYG::GameplayTags::GameplayTag>, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>**)Il2CppClass::FromTypeDefinitionIndex(E641F1F074911F73_TypeDefinitionIndex)->GetStaticField(0xAFB8, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_A02CBA6F48479EC6()
		{
			return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(E641F1F074911F73_TypeDefinitionIndex)->GetStaticField(0xAFC0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Entities::AnimationConfigAvatarType>** StaticGet_FF85DC12C0FD19E3()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Entities::AnimationConfigAvatarType>**)Il2CppClass::FromTypeDefinitionIndex(E641F1F074911F73_TypeDefinitionIndex)->GetStaticField(0xAFC8, 2);
		}
		static ::System::String** StaticGet_E4CED8C646B25307()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(E641F1F074911F73_TypeDefinitionIndex)->GetStaticField(0xAFD0, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>** StaticGet_BBFB0D97EC656E2A()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>**)Il2CppClass::FromTypeDefinitionIndex(E641F1F074911F73_TypeDefinitionIndex)->GetStaticField(0xAFD8, 2);
		}
		static ::System::Boolean* StaticGet_E35D0239BAB8CBA9()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E641F1F074911F73_TypeDefinitionIndex)->GetStaticField(0x798C, 1);
		}
		static ::System::Int32* StaticGet_B7F576D73E5062E8()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E641F1F074911F73_TypeDefinitionIndex)->GetStaticField(0x7990, 1);
		}
		static ::System::Int32* StaticGet_FCC53D2ED304729F()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E641F1F074911F73_TypeDefinitionIndex)->GetStaticField(0x7994, 1);
		}
		// static const ::System::String* EC124006A59FCF2C; // 0x0
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73__CCTOR_OFFSET))();
		}

		static ::System::Void F01D2230D375249B()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_F01D2230D375249B_OFFSET))();
		}

		static ::System::Void A8DB188DA6198217(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>* A22CD886C1C39A99)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>*))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_A8DB188DA6198217_OFFSET))(A22CD886C1C39A99);
		}

		static ::System::Void B6FA2C024564CEC1(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_B6FA2C024564CEC1_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void E5D2D4591BCA899F(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_E5D2D4591BCA899F_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean F434D8F71CD8796B(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>* A22CD886C1C39A99, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_F434D8F71CD8796B_OFFSET))(A22CD886C1C39A99, AF861BD530DB4C30);
		}

		static ::System::Int32 BCFBFE5505253ADB()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_BCFBFE5505253ADB_OFFSET))();
		}

		static ::System::Boolean EB1233A79F8B9963(::System::String* BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_EB1233A79F8B9963_OFFSET))(BF2D9C596B514F72);
		}

		static ::System::Boolean E7869135CB19A3C1(::System::String* A218E90267692F4A, ::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>*& A22CD886C1C39A99, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>*&, ::System::String*&))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_E7869135CB19A3C1_OFFSET))(A218E90267692F4A, A22CD886C1C39A99, BF2D9C596B514F72);
		}

		static ::System::Int32 AC91777B57E70430()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_AC91777B57E70430_OFFSET))();
		}

		static ::System::Boolean F7A75F82ED0A55C7(::System::UInt32 B788E12567C9D8B4, ::miHoYo::HYG::Entities::AnimationConfigAvatarType& B37B3857F18DCE48)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::AnimationConfigAvatarType&))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_F7A75F82ED0A55C7_OFFSET))(B788E12567C9D8B4, B37B3857F18DCE48);
		}

		static ::System::Boolean F3CBA00893FFC562(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>*& A22CD886C1C39A99, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>*&, ::System::String*&))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_F3CBA00893FFC562_OFFSET))(A22CD886C1C39A99, BF2D9C596B514F72);
		}

		static ::System::Boolean B52CF737EF295925(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>* A22CD886C1C39A99, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>*, ::System::String*&))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_B52CF737EF295925_OFFSET))(A22CD886C1C39A99, BF2D9C596B514F72);
		}

		static ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig* E546D555CA91BED5(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>* A22CD886C1C39A99, ::miHoYo::HYG::Entities::AnimationConfigAvatarType B37B3857F18DCE48, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*(*)(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*>*, ::miHoYo::HYG::Entities::AnimationConfigAvatarType, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_E546D555CA91BED5_OFFSET))(A22CD886C1C39A99, B37B3857F18DCE48, AF861BD530DB4C30);
		}

		static ::System::Void F29F047491ACC77E()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_F29F047491ACC77E_OFFSET))();
		}

		static ::System::Boolean A3580FEB1EFA4F66(::miHoYo::HYG::Entities::AnimationConfigAvatarType B37B3857F18DCE48, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*& F060E33C3417F783, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::AnimationConfigAvatarType, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*&, ::System::String*&))((::PBYTE)hIl2Cpp + FDF032DE85DCF07A_E641F1F074911F73_A3580FEB1EFA4F66_OFFSET))(B37B3857F18DCE48, AF861BD530DB4C30, F060E33C3417F783, BF2D9C596B514F72);
		}
	};
}
