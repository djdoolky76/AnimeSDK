#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio { class EventAsset; }

#define B893A7663F78A8E9_F01B35A1AB665C8A_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x98C0520)
#define B893A7663F78A8E9_F01B35A1AB665C8A__CTOR_OFFSET UNITYSDK_OFFSET(0x98C4940)

inline static constexpr unsigned int B893A7663F78A8E9_F01B35A1AB665C8A_TypeDefinitionIndex = 22048;

class B893A7663F78A8E9_F01B35A1AB665C8A : public ::System::Object
{
public:
	::miHoYo::HYG::Audio::EventAsset* A2A9E93256950AF2; // 0x10
	::System::UInt32 F4850A69897BA07D; // 0x18
	::System::Single F0B492AE67BA06D3; // 0x1C
	::System::Boolean F413C2D5013A74CA; // 0x20
	::System::Boolean ABC7ACB514B42766; // 0x21
	::System::Byte _padding0[0x2];
	::System::Single A8F98A16DADC31AD; // 0x24
	::System::UInt32 E144B9FD261E0F8C; // 0x28
	::System::Single B26692B428D744AB; // 0x2C
	::System::UInt32 AF3C48B3928B7AE1; // 0x30
	::System::Int32 E61AA53DBD6A7223; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B893A7663F78A8E9_F01B35A1AB665C8A__CTOR_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::Audio::EventAsset* FF257BB5B8613FD2, ::System::UInt32 F264046D71218D25, ::System::Int32 BE9371D656612FE5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + B893A7663F78A8E9_F01B35A1AB665C8A_F86C5D467503C278_OFFSET))(this, FF257BB5B8613FD2, F264046D71218D25, BE9371D656612FE5);
	}
};
