#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F61FA1F205A1B957;
namespace System { class String; }
namespace miHoYo::HYG::SeatSlot { class DeskSlotCfgSo; }

#define F61FA1F205A1B957_F5701B8CF13EBD24_FD62393F0016C37E_OFFSET UNITYSDK_OFFSET(0x8871590)
#define F61FA1F205A1B957_F5701B8CF13EBD24__CTOR_OFFSET UNITYSDK_OFFSET(0x8870D00)

inline static constexpr unsigned int F61FA1F205A1B957_F5701B8CF13EBD24_TypeDefinitionIndex = 19443;

class F61FA1F205A1B957_F5701B8CF13EBD24 : public ::System::Object
{
public:
	::System::String* F3750C4E81B54C2E; // 0x10
	::F61FA1F205A1B957* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F61FA1F205A1B957_F5701B8CF13EBD24__CTOR_OFFSET))(this);
	}

	::System::Void FD62393F0016C37E(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::miHoYo::HYG::SeatSlot::DeskSlotCfgSo* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::miHoYo::HYG::SeatSlot::DeskSlotCfgSo*))((::PBYTE)hIl2Cpp + F61FA1F205A1B957_F5701B8CF13EBD24_FD62393F0016C37E_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, E6305A864FEE47A4);
	}
};
