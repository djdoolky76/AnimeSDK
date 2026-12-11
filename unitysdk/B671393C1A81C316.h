#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BF087154DCA71FF2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolPerformType.h"

#define B671393C1A81C316__CTOR_OFFSET UNITYSDK_OFFSET(0xB22B8A0)

inline static constexpr unsigned int B671393C1A81C316_TypeDefinitionIndex = 6745;

struct alignas(4) B671393C1A81C316
{
	::BF087154DCA71FF2 EBD02A871A317314; // 0x10
	::BF087154DCA71FF2 F31E8F5EEE133D0A; // 0x28
	::System::Boolean F9430D5964FD947B; // 0x40
	::miHoYo::HYG::Entities::ToolPerformType A1EA7912CBD965F7; // 0x41

	::System::Void _ctor(::BF087154DCA71FF2 A729875DF9D84702, ::BF087154DCA71FF2 F7ABEE4CFFBFE972, ::System::Boolean FC3217850ECD4789, ::miHoYo::HYG::Entities::ToolPerformType FC9C471A464EB56B)
	{
		return ((::System::Void(*)(::PVOID, ::BF087154DCA71FF2, ::BF087154DCA71FF2, ::System::Boolean, ::miHoYo::HYG::Entities::ToolPerformType))((::PBYTE)hIl2Cpp + B671393C1A81C316__CTOR_OFFSET))(this, A729875DF9D84702, F7ABEE4CFFBFE972, FC3217850ECD4789, FC9C471A464EB56B);
	}
};
