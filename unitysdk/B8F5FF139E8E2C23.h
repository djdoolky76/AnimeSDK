#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E5C8F0B44A6411DD.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B8F5FF139E8E2C23_F6A9B72D12CAD0E5_OFFSET UNITYSDK_OFFSET(0xB97AC70)

inline static constexpr unsigned int B8F5FF139E8E2C23_TypeDefinitionIndex = 9571;

struct alignas(8) B8F5FF139E8E2C23
{
	::System::UInt32 F91819856C862CCF; // 0x10
	::System::UInt32 F587995595C81441; // 0x14
	::System::String* E58E22086743FF36; // 0x18
	::System::Collections::Generic::List_1<::E5C8F0B44A6411DD>* ACC27FDF5E202582; // 0x20

	::System::Boolean F6A9B72D12CAD0E5(::E5C8F0B44A6411DD& FE3EE2485C3094E3)
	{
		return ((::System::Boolean(*)(::PVOID, ::E5C8F0B44A6411DD&))((::PBYTE)hIl2Cpp + B8F5FF139E8E2C23_F6A9B72D12CAD0E5_OFFSET))(this, FE3EE2485C3094E3);
	}
};
