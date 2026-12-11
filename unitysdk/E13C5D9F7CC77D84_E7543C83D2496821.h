#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class E13C5D9F7CC77D84;
namespace System { template <typename T1, typename T2> class Action_2; }

#define E13C5D9F7CC77D84_E7543C83D2496821_B0E2EB8E59F2796A_OFFSET UNITYSDK_OFFSET(0xAF228D0)
#define E13C5D9F7CC77D84_E7543C83D2496821__CTOR_OFFSET UNITYSDK_OFFSET(0xAF1B8F0)

inline static constexpr unsigned int E13C5D9F7CC77D84_E7543C83D2496821_TypeDefinitionIndex = 728;

class E13C5D9F7CC77D84_E7543C83D2496821 : public ::System::Object
{
public:
	::E13C5D9F7CC77D84* BC616BB28EA26010; // 0x10
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* B3D271288425E9AB; // 0x18
	::System::UInt64 F977E2D16A31AADF; // 0x20
	::System::Boolean B42841872BE272CA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E13C5D9F7CC77D84_E7543C83D2496821__CTOR_OFFSET))(this);
	}

	::System::Void B0E2EB8E59F2796A(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E13C5D9F7CC77D84_E7543C83D2496821_B0E2EB8E59F2796A_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A);
	}
};
