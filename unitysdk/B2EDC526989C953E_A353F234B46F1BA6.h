#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B2EDC526989C953E;
namespace System { class String; }
namespace miHoYo::HYG::Audio { class EventAsset; }

#define B2EDC526989C953E_A353F234B46F1BA6_B28C8A3D95A9BC9B_OFFSET UNITYSDK_OFFSET(0xC3859E0)
#define B2EDC526989C953E_A353F234B46F1BA6_BD72E6119A760D8B_OFFSET UNITYSDK_OFFSET(0xC385F20)
#define B2EDC526989C953E_A353F234B46F1BA6__CTOR_OFFSET UNITYSDK_OFFSET(0xC385030)

inline static constexpr unsigned int B2EDC526989C953E_A353F234B46F1BA6_TypeDefinitionIndex = 12548;

class B2EDC526989C953E_A353F234B46F1BA6 : public ::System::Object
{
public:
	::B2EDC526989C953E* BC616BB28EA26010; // 0x10
	::System::String* ED398FF2A558A1E1; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2EDC526989C953E_A353F234B46F1BA6__CTOR_OFFSET))(this);
	}

	::System::Void B28C8A3D95A9BC9B(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + B2EDC526989C953E_A353F234B46F1BA6_B28C8A3D95A9BC9B_OFFSET))(this, F01894C7D94557FD);
	}

	::System::Void BD72E6119A760D8B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2EDC526989C953E_A353F234B46F1BA6_BD72E6119A760D8B_OFFSET))(this);
	}
};
