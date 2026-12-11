#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FA43F3D88002848A__CTOR_OFFSET UNITYSDK_OFFSET(0xB3FA4B0)

inline static constexpr unsigned int FA43F3D88002848A_TypeDefinitionIndex = 7477;

struct alignas(4) FA43F3D88002848A
{
	::System::UInt32 B305E0BB6F0344D7; // 0x10
	::System::Boolean AFC37EC7B4E1A70E; // 0x14

	::System::Void _ctor(::System::UInt32 F3A94AE33AA6E9F5, ::System::Boolean E0A452F8CC55D449)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + FA43F3D88002848A__CTOR_OFFSET))(this, F3A94AE33AA6E9F5, E0A452F8CC55D449);
	}
};
