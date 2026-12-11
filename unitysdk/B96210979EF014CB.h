#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDA2D5391C068170.h"
#include "unitysdk/miHoYo/HYG/RpcEventOperation.h"
#include "unitysdk/FFAAF440E3EF39EC.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class AEC47C79E1D20635;
namespace System { template <typename T1, typename T2> class Action_2; }

#define B96210979EF014CB_A7F74733D7CBD6D0_OFFSET UNITYSDK_OFFSET(0xA248B60)
#define B96210979EF014CB_B3BB330C536DB149_OFFSET UNITYSDK_OFFSET(0xA249670)
#define B96210979EF014CB_B95C509F13B23029_OFFSET UNITYSDK_OFFSET(0xA2490B0)
#define B96210979EF014CB_E7618BA209BDCD18_OFFSET UNITYSDK_OFFSET(0xA248F80)
#define B96210979EF014CB_EAE857F07D51738D_OFFSET UNITYSDK_OFFSET(0xA2495A0)
#define B96210979EF014CB_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xA2494F0)
#define B96210979EF014CB_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0xA2497B0)
#define B96210979EF014CB_F3296F56B594D445_OFFSET UNITYSDK_OFFSET(0xA2489E0)
#define B96210979EF014CB_FD4602B9BC310AF1_OFFSET UNITYSDK_OFFSET(0xA249220)
#define B96210979EF014CB__CTOR_OFFSET UNITYSDK_OFFSET(0xA249740)

inline static constexpr unsigned int B96210979EF014CB_TypeDefinitionIndex = 24282;

class B96210979EF014CB : public ::BDA2D5391C068170
{
public:
	::AEC47C79E1D20635* E5BB184CC472C496; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B96210979EF014CB__CTOR_OFFSET))(this);
	}

	::System::Void F3296F56B594D445(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540, ::System::Boolean B0D399843201DC54)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData, ::System::Boolean))((::PBYTE)hIl2Cpp + B96210979EF014CB_F3296F56B594D445_OFFSET))(this, A4B9D9E250027540, B0D399843201DC54);
	}

	::System::Void A7F74733D7CBD6D0(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + B96210979EF014CB_A7F74733D7CBD6D0_OFFSET))(this, AB86B43DFE29D347);
	}

	static ::miHoYo::HYG::RpcEventOperation E7618BA209BDCD18(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
	{
		return ((::miHoYo::HYG::RpcEventOperation(*)(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + B96210979EF014CB_E7618BA209BDCD18_OFFSET))(AB86B43DFE29D347);
	}

	::System::Void FD4602B9BC310AF1(::FFAAF440E3EF39EC E021425AA3494AFF)
	{
		return ((::System::Void(*)(::PVOID, ::FFAAF440E3EF39EC))((::PBYTE)hIl2Cpp + B96210979EF014CB_FD4602B9BC310AF1_OFFSET))(this, E021425AA3494AFF);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B96210979EF014CB_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Boolean EAE857F07D51738D(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E3D9D6529B17603A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + B96210979EF014CB_EAE857F07D51738D_OFFSET))(this, E9AF42A331F4B8B1, E3D9D6529B17603A);
	}

	::System::Boolean B3BB330C536DB149(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E3D9D6529B17603A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + B96210979EF014CB_B3BB330C536DB149_OFFSET))(this, E9AF42A331F4B8B1, E3D9D6529B17603A);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B96210979EF014CB_F0F87D6872F231F8_OFFSET))(this);
	}

	::System::Void B95C509F13B23029(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + B96210979EF014CB_B95C509F13B23029_OFFSET))(this, AB86B43DFE29D347);
	}
};
