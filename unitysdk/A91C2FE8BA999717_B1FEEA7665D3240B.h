#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class A91C2FE8BA999717;
namespace System { template <typename T> class Action_1; }

#define A91C2FE8BA999717_B1FEEA7665D3240B_E5EE4B73F72EF604_OFFSET UNITYSDK_OFFSET(0x9844F30)
#define A91C2FE8BA999717_B1FEEA7665D3240B__CTOR_OFFSET UNITYSDK_OFFSET(0x9842AE0)

inline static constexpr unsigned int A91C2FE8BA999717_B1FEEA7665D3240B_TypeDefinitionIndex = 21809;

class A91C2FE8BA999717_B1FEEA7665D3240B : public ::System::Object
{
public:
	::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* ADC88F0DDBBE0FFA; // 0x10
	::A91C2FE8BA999717* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_B1FEEA7665D3240B__CTOR_OFFSET))(this);
	}

	::System::Void E5EE4B73F72EF604(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData E2C8CEC773CF67E5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + A91C2FE8BA999717_B1FEEA7665D3240B_E5EE4B73F72EF604_OFFSET))(this, AF861BD530DB4C30, E2C8CEC773CF67E5);
	}
};
