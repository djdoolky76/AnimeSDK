#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ESecretSantaGiftSlot.h"
#include "unitysdk/Proto/ESecretSantaPhase.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Object; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define A5EA8C3362007632_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0x86E82A0)
#define A5EA8C3362007632_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x86E7110)
#define A5EA8C3362007632_A510FCED8241FD7B_OFFSET UNITYSDK_OFFSET(0x86E7130)
#define A5EA8C3362007632_A61E22453C3017DF_OFFSET UNITYSDK_OFFSET(0x86E6110)
#define A5EA8C3362007632_ABD85BC45AE2074C_OFFSET UNITYSDK_OFFSET(0x86E6F90)
#define A5EA8C3362007632_AC6ED741CBE722D7_OFFSET UNITYSDK_OFFSET(0x86E6060)
#define A5EA8C3362007632_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x86E7120)
#define A5EA8C3362007632_B74D789CE501F18F_OFFSET UNITYSDK_OFFSET(0x86E69A0)
#define A5EA8C3362007632_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0x86E8140)
#define A5EA8C3362007632_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0x86E82B0)
#define A5EA8C3362007632_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x86E7FD0)
#define A5EA8C3362007632_EF7AC9B08193791C_OFFSET UNITYSDK_OFFSET(0x86E6BE0)
#define A5EA8C3362007632_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x86E6A90)
#define A5EA8C3362007632_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0x86E82C0)
#define A5EA8C3362007632_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x86E6E00)
#define A5EA8C3362007632_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x86E6DF0)
#define A5EA8C3362007632__CCTOR_OFFSET UNITYSDK_OFFSET(0x86E7E50)
#define A5EA8C3362007632__CTOR_OFFSET UNITYSDK_OFFSET(0x86E6A80)

inline static constexpr unsigned int A5EA8C3362007632_TypeDefinitionIndex = 19052;

class A5EA8C3362007632 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::Il2CppArray<::System::ValueTuple_3<::Proto::ESecretSantaGiftSlot, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>>** StaticGet_EAC75F7475938C6D()
	{
		return (::Il2CppArray<::System::ValueTuple_3<::Proto::ESecretSantaGiftSlot, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>>**)Il2CppClass::FromTypeDefinitionIndex(A5EA8C3362007632_TypeDefinitionIndex)->GetStaticField(0x6530, 2);
	}
	static ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_EC42AC5D750F6CFC()
	{
		return (::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(A5EA8C3362007632_TypeDefinitionIndex)->GetStaticField(0x6538, 2);
	}
	// static const ::System::String* B26A5E434881FCF1; // 0x0
	::miHoYo::HYG::Entities::LCInteractionSlot* E77424419A302C00; // 0x58
	::miHoYo::HYG::VFXHandle B15E1C90B1C56CBD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5EA8C3362007632__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A5EA8C3362007632__CCTOR_OFFSET))();
	}

	::System::Void AC6ED741CBE722D7(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + A5EA8C3362007632_AC6ED741CBE722D7_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void A61E22453C3017DF(::Proto::ESecretSantaPhase A141A71F2C4423C9)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ESecretSantaPhase))((::PBYTE)hIl2Cpp + A5EA8C3362007632_A61E22453C3017DF_OFFSET))(this, A141A71F2C4423C9);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5EA8C3362007632_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5EA8C3362007632_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5EA8C3362007632_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void ABD85BC45AE2074C(::System::Object* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A5EA8C3362007632_ABD85BC45AE2074C_OFFSET))(this, FFBE49A82BA1ACC4);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5EA8C3362007632_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5EA8C3362007632_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A510FCED8241FD7B(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::Entity E85323CF2D84D60D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A5EA8C3362007632_A510FCED8241FD7B_OFFSET))(this, AF861BD530DB4C30, E85323CF2D84D60D);
	}

	::System::Void B74D789CE501F18F(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + A5EA8C3362007632_B74D789CE501F18F_OFFSET))(this, AF861BD530DB4C30, A28AE8E25EF04884);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5EA8C3362007632_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5EA8C3362007632_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5EA8C3362007632_A1870854C490F41B_OFFSET))(this);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5EA8C3362007632_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Void EF7AC9B08193791C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5EA8C3362007632_EF7AC9B08193791C_OFFSET))(this);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5EA8C3362007632_F91268519BA475D1_OFFSET))(this);
	}
};
