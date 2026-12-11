#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AF11B0BAD486C234.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }
namespace miHoYo::HYG::Friendship { class FriendlyActTriggerObserver; }

#define E942759118A14174_A09790F96974B530_OFFSET UNITYSDK_OFFSET(0xB3756E0)
#define E942759118A14174_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB375730)
#define E942759118A14174_A2D939D40D907A2D_OFFSET UNITYSDK_OFFSET(0xB3753E0)
#define E942759118A14174_AEC6655A89A98F8D_OFFSET UNITYSDK_OFFSET(0xB375760)
#define E942759118A14174_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB375750)
#define E942759118A14174_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xB375740)
#define E942759118A14174_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xB375C50)
#define E942759118A14174_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xB375440)
#define E942759118A14174_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB375B10)
#define E942759118A14174_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB375870)
#define E942759118A14174_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xB375B00)
#define E942759118A14174__CTOR_OFFSET UNITYSDK_OFFSET(0xB375190)

inline static constexpr unsigned int E942759118A14174_TypeDefinitionIndex = 7251;

class E942759118A14174 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Collections::Generic::Dictionary_2<::HYGProtoTool::FriendlyActTriggerType, ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver*>* A69703F01474E2EF; // 0x58
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* B4C047CAE5FE50B3; // 0x60
	::miHoYo::HYG::Events::HEvent_1<::AF11B0BAD486C234>* A2EBDF67BFA56190; // 0x68
	::System::Action_1<::AF11B0BAD486C234>* A0F388A7DE7388CF; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E942759118A14174__CTOR_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E942759118A14174_EA738FEEACA41080_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::AF11B0BAD486C234> A09790F96974B530()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::AF11B0BAD486C234>(*)(::PVOID))((::PBYTE)hIl2Cpp + E942759118A14174_A09790F96974B530_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E942759118A14174_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + E942759118A14174_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E942759118A14174_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Action_1<::AF11B0BAD486C234>* A2D939D40D907A2D()
	{
		return ((::System::Action_1<::AF11B0BAD486C234>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E942759118A14174_A2D939D40D907A2D_OFFSET))(this);
	}

	::System::Void AEC6655A89A98F8D(::AF11B0BAD486C234 EF3CEE56F4147F7A)
	{
		return ((::System::Void(*)(::PVOID, ::AF11B0BAD486C234))((::PBYTE)hIl2Cpp + E942759118A14174_AEC6655A89A98F8D_OFFSET))(this, EF3CEE56F4147F7A);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E942759118A14174_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E942759118A14174_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E942759118A14174_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + E942759118A14174_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
