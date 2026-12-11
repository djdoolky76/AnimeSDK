#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B389BD61B7B70702_A665C976CAFD396F_OFFSET UNITYSDK_OFFSET(0xA226540)
#define B389BD61B7B70702_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA226560)
#define B389BD61B7B70702_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA226510)
#define B389BD61B7B70702_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA226500)
#define B389BD61B7B70702_E4F00E58BD61FCF4_OFFSET UNITYSDK_OFFSET(0xA2264F0)
#define B389BD61B7B70702_FD2C9CD7F75A3E90_OFFSET UNITYSDK_OFFSET(0xA226550)
#define B389BD61B7B70702_FD8A436B9E899DBF_OFFSET UNITYSDK_OFFSET(0xA226530)
#define B389BD61B7B70702__CTOR_OFFSET UNITYSDK_OFFSET(0xA226520)

inline static constexpr unsigned int B389BD61B7B70702_TypeDefinitionIndex = 24243;

struct alignas(8) B389BD61B7B70702
{
	::miHoYo::HYG::Entities::Entity BF2642239A7B67A4; // 0x10
	::System::String* EE3755FBD2BB0F12; // 0x20
	::System::Boolean F3CF55BEF90CFF0E; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity E2CEC2A6690E15E9, ::System::String* EEA3E2B889B6419D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + B389BD61B7B70702__CTOR_OFFSET))(this, E2CEC2A6690E15E9, EEA3E2B889B6419D);
	}

	::System::String* E4F00E58BD61FCF4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B389BD61B7B70702_E4F00E58BD61FCF4_OFFSET))(this);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B389BD61B7B70702_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B389BD61B7B70702_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FD8A436B9E899DBF(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B389BD61B7B70702_FD8A436B9E899DBF_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity A665C976CAFD396F()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + B389BD61B7B70702_A665C976CAFD396F_OFFSET))(this);
	}

	::System::Void FD2C9CD7F75A3E90(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B389BD61B7B70702_FD2C9CD7F75A3E90_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B389BD61B7B70702_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
