#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Interop_EF6BF1526F5557A4_NTSTATUS.h"
#include "unitysdk/System/Object.h"

#define INTEROP_EF6BF1526F5557A4_F9A6A2DC57803A8B_OFFSET UNITYSDK_OFFSET(0x143B2BA0)

inline static constexpr unsigned int Interop_EF6BF1526F5557A4_TypeDefinitionIndex = 43337;

class Interop_EF6BF1526F5557A4 : public ::System::Object
{
public:
	static ::Interop_EF6BF1526F5557A4_NTSTATUS F9A6A2DC57803A8B(::System::IntPtr E02054A760716761, ::PVOID EC48E1FD44D26D8F, ::System::Int32 BBA5B9D451EEA7A1, ::System::Int32 A76A036667422A9C)
	{
		return ((::Interop_EF6BF1526F5557A4_NTSTATUS(*)(::System::IntPtr, ::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + INTEROP_EF6BF1526F5557A4_F9A6A2DC57803A8B_OFFSET))(E02054A760716761, EC48E1FD44D26D8F, BBA5B9D451EEA7A1, A76A036667422A9C);
	}
};
