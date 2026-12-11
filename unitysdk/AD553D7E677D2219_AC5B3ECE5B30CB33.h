#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/miHoYo/HYG/PickOpt.h"

namespace System { class String; }

inline static constexpr unsigned int AD553D7E677D2219_AC5B3ECE5B30CB33_TypeDefinitionIndex = 16213;

struct alignas(8) AD553D7E677D2219_AC5B3ECE5B30CB33
{
	::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 B3AFD7874594DE33; // 0x18
	::System::String* A8A197DAD8AEDAB7; // 0x20
	::System::Boolean A578AA9C3C16B253; // 0x28
	::System::Boolean F1510031D663E547; // 0x29
	::System::Byte _padding1[0x2];
	::System::Int32 EFCF8273EDED17B3; // 0x2C
	::miHoYo::HYG::InteractionManager_InteractShowType BCCE428E3DB09F96; // 0x30
	::miHoYo::HYG::PickOpt B323393D15BDB589; // 0x34
	::System::UInt32 EA5FC88FE82C55B5; // 0x38
};
