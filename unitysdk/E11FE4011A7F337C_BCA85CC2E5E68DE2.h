#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E11FE4011A7F337C;
namespace miHoYo::HYG::Audio { class EventAsset; }

#define E11FE4011A7F337C_BCA85CC2E5E68DE2_A718A8127DCF05EF_OFFSET UNITYSDK_OFFSET(0xA971FF0)
#define E11FE4011A7F337C_BCA85CC2E5E68DE2__CTOR_OFFSET UNITYSDK_OFFSET(0xA971F40)

inline static constexpr unsigned int E11FE4011A7F337C_BCA85CC2E5E68DE2_TypeDefinitionIndex = 3676;

class E11FE4011A7F337C_BCA85CC2E5E68DE2 : public ::System::Object
{
public:
	::E11FE4011A7F337C* BC616BB28EA26010; // 0x10
	::System::UInt32 A4976DFCF4542F84; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_BCA85CC2E5E68DE2__CTOR_OFFSET))(this);
	}

	::System::Void A718A8127DCF05EF(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_BCA85CC2E5E68DE2_A718A8127DCF05EF_OFFSET))(this, F01894C7D94557FD);
	}
};
