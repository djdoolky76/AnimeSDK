#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BF087154DCA71FF2.h"
#include "unitysdk/F8D8C17DAECF02CA.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolInstructionType.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolPerformType.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolPosture.h"

#define FD961AC4CE4182E4_AD4257DC1CA44760_OFFSET UNITYSDK_OFFSET(0xB5D2460)
#define FD961AC4CE4182E4__CTOR_OFFSET UNITYSDK_OFFSET(0xB5D2570)

inline static constexpr unsigned int FD961AC4CE4182E4_TypeDefinitionIndex = 8101;

struct alignas(4) FD961AC4CE4182E4
{
	::miHoYo::HYG::Entities::ToolInstructionType B028FCC67FC33841; // 0x10
	::System::Byte _padding0[0x4];
	::BF087154DCA71FF2 E3EEEC776651BD40; // 0x18
	::miHoYo::HYG::Entities::ToolPosture E56CD9CE6FE519CB; // 0x30
	::System::Boolean F9430D5964FD947B; // 0x31
	::System::Byte _padding1[0x2];
	::System::UInt32 B5226BB601C956D3; // 0x34
	::F8D8C17DAECF02CA A73BC12407E1CD6E; // 0x38
	::miHoYo::HYG::Entities::ToolPerformType F19680A41B7A337B; // 0x58

	::System::Void _ctor(::miHoYo::HYG::Entities::ToolInstructionType F001312809ED3B48, ::BF087154DCA71FF2 AB86B43DFE29D347, ::miHoYo::HYG::Entities::ToolPosture F1CFACF919470E5B, ::System::Boolean FC3217850ECD4789, ::System::UInt32 BCA56D4E450AAA34, ::F8D8C17DAECF02CA A751BA50B7D818EE, ::miHoYo::HYG::Entities::ToolPerformType FD71B30AF2FF75D2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ToolInstructionType, ::BF087154DCA71FF2, ::miHoYo::HYG::Entities::ToolPosture, ::System::Boolean, ::System::UInt32, ::F8D8C17DAECF02CA, ::miHoYo::HYG::Entities::ToolPerformType))((::PBYTE)hIl2Cpp + FD961AC4CE4182E4__CTOR_OFFSET))(this, F001312809ED3B48, AB86B43DFE29D347, F1CFACF919470E5B, FC3217850ECD4789, BCA56D4E450AAA34, A751BA50B7D818EE, FD71B30AF2FF75D2);
	}

	/*
	::FD961AC4CE4182E4 AD4257DC1CA44760(::System::Boolean FC3217850ECD4789)
	{
		return ((::FD961AC4CE4182E4(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FD961AC4CE4182E4_AD4257DC1CA44760_OFFSET))(this, FC3217850ECD4789);
	}
	*/
};
