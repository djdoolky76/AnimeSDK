#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class B208B2AF927F538C;
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class LCGameplayTags; }
namespace miHoYo::HYG::Entities { class LCMove; }

#define B2A0A07719F39E41_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x9D5F140)
#define B2A0A07719F39E41_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x9D5E9E0)
#define B2A0A07719F39E41_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x9D5EEE0)
#define B2A0A07719F39E41_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x9D5EB70)
#define B2A0A07719F39E41_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x9D5E9F0)
#define B2A0A07719F39E41_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x9D5EC40)
#define B2A0A07719F39E41_F6045C111C2A0739_OFFSET UNITYSDK_OFFSET(0x9D5EF00)
#define B2A0A07719F39E41_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x9D5EAB0)
#define B2A0A07719F39E41_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x9D5EED0)
#define B2A0A07719F39E41__CTOR_OFFSET UNITYSDK_OFFSET(0x9D5EEF0)

inline static constexpr unsigned int B2A0A07719F39E41_TypeDefinitionIndex = 22890;

class B2A0A07719F39E41 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Action_1<::miHoYo::HYG::Entities::ATLStateInfo>* FE136391E0DE43BE; // 0x58
	::miHoYo::HYG::Entities::LCMove* A8576E6D5DE99AD6; // 0x60
	::miHoYo::HYG::Entities::LCGameplayTags* FC54455D2D9FF874; // 0x68
	::B208B2AF927F538C* AE48B7C9E26840C3; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2A0A07719F39E41__CTOR_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2A0A07719F39E41_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2A0A07719F39E41_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2A0A07719F39E41_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B2A0A07719F39E41_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2A0A07719F39E41_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2A0A07719F39E41_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B2A0A07719F39E41_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F6045C111C2A0739(::miHoYo::HYG::Entities::ATLStateInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ATLStateInfo))((::PBYTE)hIl2Cpp + B2A0A07719F39E41_F6045C111C2A0739_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2A0A07719F39E41_A27B4288015A37D4_OFFSET))(this);
	}
};
