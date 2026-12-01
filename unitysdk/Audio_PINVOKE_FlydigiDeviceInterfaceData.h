#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int Audio_PINVOKE_FlydigiDeviceInterfaceData_TypeDefinitionIndex = 96999;

struct alignas(4) Audio_PINVOKE_FlydigiDeviceInterfaceData
{
	::System::UInt32 size; // 0x10
	::System::Guid interfaceClassGuid; // 0x14
	::System::UInt32 flags; // 0x24
	::System::UIntPtr reserved; // 0x28
};
