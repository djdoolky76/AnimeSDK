#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A2AF1B0A651BFFE2.h"
#include "unitysdk/A53F34B8B7B85777.h"
#include "unitysdk/AE73B1DE449DE78C.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class F1F9E6CC9B180F4B;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define EA6D01BEAEFD79E4_A308C0C3E857A671_OFFSET UNITYSDK_OFFSET(0x8ED2630)
#define EA6D01BEAEFD79E4_A31B47122699D945_OFFSET UNITYSDK_OFFSET(0x8ED2540)
#define EA6D01BEAEFD79E4_ABDFF7F8F5F9D90C_OFFSET UNITYSDK_OFFSET(0x8ED2640)
#define EA6D01BEAEFD79E4_B3784896A2AA8BEF_OFFSET UNITYSDK_OFFSET(0x8ED1D40)
#define EA6D01BEAEFD79E4_BBDF58C21C91B362_OFFSET UNITYSDK_OFFSET(0x8ED1910)
#define EA6D01BEAEFD79E4_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x8ED2730)
#define EA6D01BEAEFD79E4_E13B01B679174473_OFFSET UNITYSDK_OFFSET(0x8ED29D0)
#define EA6D01BEAEFD79E4_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0x8ED29E0)
#define EA6D01BEAEFD79E4_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x8ED1E20)
#define EA6D01BEAEFD79E4__CTOR_OFFSET UNITYSDK_OFFSET(0x8ED2320)

inline static constexpr unsigned int EA6D01BEAEFD79E4_TypeDefinitionIndex = 21742;

class EA6D01BEAEFD79E4 : public ::AE73B1DE449DE78C
{
public:
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F7E902843F320DBC; // 0x10
	::System::Collections::Generic::HashSet_1<::A2AF1B0A651BFFE2>* FCAE61AA08E041C9; // 0x18
	::System::Collections::Generic::HashSet_1<::A2AF1B0A651BFFE2>* A05A0290CD885EF8; // 0x20
	::System::Collections::Generic::List_1<::A53F34B8B7B85777>* ED7C86AA3AC919E6; // 0x28
	::System::Collections::Generic::List_1<::A53F34B8B7B85777>* FC4E64086F467922; // 0x30
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::F1F9E6CC9B180F4B*>* AACB378AC7F7F8B6; // 0x38
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* A454AD9120EA8394; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA6D01BEAEFD79E4__CTOR_OFFSET))(this);
	}

	::System::Void BBDF58C21C91B362()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA6D01BEAEFD79E4_BBDF58C21C91B362_OFFSET))(this);
	}

	::System::Void B3784896A2AA8BEF(::A2AF1B0A651BFFE2 EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::A2AF1B0A651BFFE2))((::PBYTE)hIl2Cpp + EA6D01BEAEFD79E4_B3784896A2AA8BEF_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* EB95363A2021C835)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*))((::PBYTE)hIl2Cpp + EA6D01BEAEFD79E4_F86C5D467503C278_OFFSET))(this, EB95363A2021C835);
	}

	::System::Void A31B47122699D945(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EA6D01BEAEFD79E4_A31B47122699D945_OFFSET))(this, AF861BD530DB4C30);
	}

	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* A308C0C3E857A671()
	{
		return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + EA6D01BEAEFD79E4_A308C0C3E857A671_OFFSET))(this);
	}

	::System::Void ABDFF7F8F5F9D90C(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EA6D01BEAEFD79E4_ABDFF7F8F5F9D90C_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA6D01BEAEFD79E4_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void E13B01B679174473(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EA6D01BEAEFD79E4_E13B01B679174473_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EC8C9CAE95A39D1E(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EA6D01BEAEFD79E4_EC8C9CAE95A39D1E_OFFSET))(this, E137857F053F828C);
	}
};
