#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class F474CAD26C33B52C;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }

#define B24F46E190D740DF_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCF0A2A0)
#define B24F46E190D740DF_A436AF44CB213D28_OFFSET UNITYSDK_OFFSET(0xCF0A4A0)
#define B24F46E190D740DF_A5E65BB3CE501043_OFFSET UNITYSDK_OFFSET(0xCF09120)
#define B24F46E190D740DF_AB1557865EAAD81C_OFFSET UNITYSDK_OFFSET(0xCF0A2B0)
#define B24F46E190D740DF_AC75A5BB6D0B3BA6_OFFSET UNITYSDK_OFFSET(0xCF08780)
#define B24F46E190D740DF_B6AEBB8F409E1886_OFFSET UNITYSDK_OFFSET(0xCF08A90)
#define B24F46E190D740DF_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCF0A5C0)
#define B24F46E190D740DF_B83E386AF5EC87EC_OFFSET UNITYSDK_OFFSET(0xCF080A0)
#define B24F46E190D740DF_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xCF0A290)
#define B24F46E190D740DF_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xCF0A5D0)
#define B24F46E190D740DF_E0A6F270322D8E76_OFFSET UNITYSDK_OFFSET(0xCF08510)
#define B24F46E190D740DF_E74361995D361164_OFFSET UNITYSDK_OFFSET(0xCF09DE0)
#define B24F46E190D740DF_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xCF09BB0)
#define B24F46E190D740DF_ED21E977C9A677D5_OFFSET UNITYSDK_OFFSET(0xCF0A1B0)
#define B24F46E190D740DF_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCF0A060)
#define B24F46E190D740DF_F1BB3F1E5E2C728D_OFFSET UNITYSDK_OFFSET(0xCF08B50)
#define B24F46E190D740DF_F7B479E339762704_OFFSET UNITYSDK_OFFSET(0xCF07F50)
#define B24F46E190D740DF_F878DFA50CA500E1_OFFSET UNITYSDK_OFFSET(0xCF08EC0)
#define B24F46E190D740DF_F96D94563173EC44_OFFSET UNITYSDK_OFFSET(0xCF093E0)
#define B24F46E190D740DF_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCF0A360)
#define B24F46E190D740DF_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xCF08B40)
#define B24F46E190D740DF__CTOR_OFFSET UNITYSDK_OFFSET(0xCF08440)

inline static constexpr unsigned int B24F46E190D740DF_TypeDefinitionIndex = 16774;

class B24F46E190D740DF : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::String* E703E9D9DB66E99D; // 0x0
	// static const ::System::String* B0B02C98AAB7BD05; // 0x0
	// static const ::System::String* E8A6CD4DDEEB97CD; // 0x0
	// static const ::System::String* BE6CC5A85A3EC82D; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Il2CppArray<::UnityEngine::Transform*>*>* BAC80BE34A4A086F; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::ValueTuple_2<::System::UInt32, ::UnityEngine::GameObject*>>* B8B72397801B5A30; // 0x60
	::System::Action* BC872F617EC7A876; // 0x68
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* FB10E07AB30064D9; // 0x70
	::F474CAD26C33B52C* FE5144CA2BB071B5; // 0x78
	::System::Int32 AD531DC724474953; // 0x80
	::System::UInt32 F684C5F0C0CDA05A; // 0x84
	::System::UInt32 FF47662ACFACA81D; // 0x88
	::System::UInt32 ACD48B4FCCF68B0A; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24F46E190D740DF__CTOR_OFFSET))(this);
	}

	::System::Void F7B479E339762704(::System::UInt32 AADD0D3A1538740E, ::UnityEngine::Transform* EC97E11952BAD2F9)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + B24F46E190D740DF_F7B479E339762704_OFFSET))(this, AADD0D3A1538740E, EC97E11952BAD2F9);
	}

	::Il2CppArray<::UnityEngine::Transform*>* B83E386AF5EC87EC(::System::UInt32 AADD0D3A1538740E, ::UnityEngine::Transform* EC97E11952BAD2F9)
	{
		return ((::Il2CppArray<::UnityEngine::Transform*>*(*)(::PVOID, ::System::UInt32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + B24F46E190D740DF_B83E386AF5EC87EC_OFFSET))(this, AADD0D3A1538740E, EC97E11952BAD2F9);
	}

	::System::Void E0A6F270322D8E76(::System::UInt32 AADD0D3A1538740E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B24F46E190D740DF_E0A6F270322D8E76_OFFSET))(this, AADD0D3A1538740E);
	}

	::System::Void AC75A5BB6D0B3BA6(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + B24F46E190D740DF_AC75A5BB6D0B3BA6_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void B6AEBB8F409E1886(::System::UInt32 AADD0D3A1538740E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B24F46E190D740DF_B6AEBB8F409E1886_OFFSET))(this, AADD0D3A1538740E);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24F46E190D740DF_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void F1BB3F1E5E2C728D(::System::UInt32 AADD0D3A1538740E, ::miHoYo::HYG::Entities::Entity F084B271696D7121)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B24F46E190D740DF_F1BB3F1E5E2C728D_OFFSET))(this, AADD0D3A1538740E, F084B271696D7121);
	}

	::System::Void A5E65BB3CE501043(::System::UInt32 AADD0D3A1538740E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B24F46E190D740DF_A5E65BB3CE501043_OFFSET))(this, AADD0D3A1538740E);
	}

	::System::Void F96D94563173EC44(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + B24F46E190D740DF_F96D94563173EC44_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24F46E190D740DF_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void E74361995D361164()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24F46E190D740DF_E74361995D361164_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24F46E190D740DF_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void ED21E977C9A677D5(::System::UInt32 AADD0D3A1538740E, ::System::UInt32 F4D00055C2197A20, ::System::Int32 FA7031E05BF9C1A9, ::System::Action* FB8E2CE141EC9800)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + B24F46E190D740DF_ED21E977C9A677D5_OFFSET))(this, AADD0D3A1538740E, F4D00055C2197A20, FA7031E05BF9C1A9, FB8E2CE141EC9800);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B24F46E190D740DF_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24F46E190D740DF_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void AB1557865EAAD81C(::System::UInt32 AADD0D3A1538740E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B24F46E190D740DF_AB1557865EAAD81C_OFFSET))(this, AADD0D3A1538740E);
	}

	::System::Void F878DFA50CA500E1(::System::UInt32 AADD0D3A1538740E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B24F46E190D740DF_F878DFA50CA500E1_OFFSET))(this, AADD0D3A1538740E);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24F46E190D740DF_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean A436AF44CB213D28(::System::UInt32 AADD0D3A1538740E, ::System::UInt32& F4D00055C2197A20, ::System::Int32& FA7031E05BF9C1A9, ::System::Action*& FB8E2CE141EC9800)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&, ::System::Int32&, ::System::Action*&))((::PBYTE)hIl2Cpp + B24F46E190D740DF_A436AF44CB213D28_OFFSET))(this, AADD0D3A1538740E, F4D00055C2197A20, FA7031E05BF9C1A9, FB8E2CE141EC9800);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24F46E190D740DF_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B24F46E190D740DF_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
