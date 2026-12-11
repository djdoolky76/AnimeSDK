#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/StateMachineLifecyclePhase.h"

#define EDB8E3B286D50671_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xB896000)
#define EDB8E3B286D50671__CTOR_OFFSET UNITYSDK_OFFSET(0xB895FE0)

inline static constexpr unsigned int EDB8E3B286D50671_TypeDefinitionIndex = 9250;

class EDB8E3B286D50671 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::UnityEngine::Hash128 B3759365F66519C6; // 0x10
	::System::Int32 B51A55ADE05F6E8A; // 0x20
	::System::Int32 B1160EA8A877A1F7; // 0x24
	::System::Int32 A19924FA4AD29B0A; // 0x28
	::System::Int32 A830BC2720D32098; // 0x2C
	::System::UInt32 F1B186E31DFEBE16; // 0x30
	::System::Byte _padding0[0x4];
	::UnityEngine::Hash128 A0BE464F2DE3DD84; // 0x38
	::miHoYo::HYG::EntityInteract::StateMachineLifecyclePhase B2C0DB39EBF83D49; // 0x48
	::System::Boolean F04FD6FAD6394FCE; // 0x49
	::System::Byte _padding1[0x2];
	::System::UInt32 E1598D64BC6EAD48; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDB8E3B286D50671__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDB8E3B286D50671_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
