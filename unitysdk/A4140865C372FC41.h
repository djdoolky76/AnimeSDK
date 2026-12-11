#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B3FD946FA844DB6E;
namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A4140865C372FC41_A665C976CAFD396F_OFFSET UNITYSDK_OFFSET(0xB7243C0)
#define A4140865C372FC41_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7246A0)
#define A4140865C372FC41_E4F00E58BD61FCF4_OFFSET UNITYSDK_OFFSET(0xB7243A0)
#define A4140865C372FC41_F159A62CFD8DD67F_OFFSET UNITYSDK_OFFSET(0xB7243B0)
#define A4140865C372FC41_F1E5B2AE0DF47E54_OFFSET UNITYSDK_OFFSET(0xB724690)
#define A4140865C372FC41_FD2C9CD7F75A3E90_OFFSET UNITYSDK_OFFSET(0xB724390)
#define A4140865C372FC41_FD8A436B9E899DBF_OFFSET UNITYSDK_OFFSET(0xB724880)
#define A4140865C372FC41_FE87DD451CFA8616_OFFSET UNITYSDK_OFFSET(0xB7243E0)
#define A4140865C372FC41__CTOR_OFFSET UNITYSDK_OFFSET(0xB7243D0)

inline static constexpr unsigned int A4140865C372FC41_TypeDefinitionIndex = 8571;

struct alignas(8) A4140865C372FC41
{
	::miHoYo::HYG::Entities::Entity BF2642239A7B67A4; // 0x10
	::System::String* EE3755FBD2BB0F12; // 0x20
	::System::Boolean F46A8CFEBA265B38; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity E2CEC2A6690E15E9, ::System::String* EEA3E2B889B6419D, ::System::Boolean E36AB0ECA7D411E7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + A4140865C372FC41__CTOR_OFFSET))(this, E2CEC2A6690E15E9, EEA3E2B889B6419D, E36AB0ECA7D411E7);
	}

	::System::Void FD2C9CD7F75A3E90(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A4140865C372FC41_FD2C9CD7F75A3E90_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* E4F00E58BD61FCF4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A4140865C372FC41_E4F00E58BD61FCF4_OFFSET))(this);
	}

	::System::Boolean F159A62CFD8DD67F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A4140865C372FC41_F159A62CFD8DD67F_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity A665C976CAFD396F()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A4140865C372FC41_A665C976CAFD396F_OFFSET))(this);
	}

	static ::System::Boolean FE87DD451CFA8616(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::B3FD946FA844DB6E*& F702B42BF3078ADF)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::B3FD946FA844DB6E*&))((::PBYTE)hIl2Cpp + A4140865C372FC41_FE87DD451CFA8616_OFFSET))(EE32B1CCBFAD5A5B, F702B42BF3078ADF);
	}

	::System::Void F1E5B2AE0DF47E54(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A4140865C372FC41_F1E5B2AE0DF47E54_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A4140865C372FC41_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void FD8A436B9E899DBF(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A4140865C372FC41_FD8A436B9E899DBF_OFFSET))(this, E195662459BB85EA);
	}
};
