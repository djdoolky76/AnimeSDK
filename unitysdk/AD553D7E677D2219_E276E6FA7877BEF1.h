#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"

namespace System { class Action; }
namespace System { class String; }

#define AD553D7E677D2219_E276E6FA7877BEF1__CTOR_OFFSET UNITYSDK_OFFSET(0xCD84150)

inline static constexpr unsigned int AD553D7E677D2219_E276E6FA7877BEF1_TypeDefinitionIndex = 16215;

struct alignas(8) AD553D7E677D2219_E276E6FA7877BEF1
{
	::miHoYo::HYG::InteractionManager_InteractShowType E65C73473291F3D8; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* F539CA55BB735607; // 0x18
	::System::UInt64 E9254B13220B3C04; // 0x20
	::miHoYo::HYG::GameplayTags::GameplayTag E0476352F959AC38; // 0x28
	::System::Boolean F3AB75FA133D2D09; // 0x2C
	::System::Boolean FFDADEC8E28724EC; // 0x2D
	::System::Byte _padding1[0x2];
	::System::Int32 A2B01E270C745C0F; // 0x30
	::System::Byte _padding2[0x4];
	::System::Action* E6A6C2C75A65DEF7; // 0x38
	::System::UInt32 EA1DFC543B79162B; // 0x40

	::System::Void _ctor(::miHoYo::HYG::InteractionManager_InteractShowType BCCE428E3DB09F96, ::System::String* A8A197DAD8AEDAB7, ::System::UInt64 B3AFD7874594DE33, ::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99, ::System::Boolean A578AA9C3C16B253, ::System::Boolean F1510031D663E547, ::System::Int32 EFCF8273EDED17B3, ::System::Action* E03313011AFDC622, ::System::UInt32 EA5FC88FE82C55B5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::InteractionManager_InteractShowType, ::System::String*, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Action*, ::System::UInt32))((::PBYTE)hIl2Cpp + AD553D7E677D2219_E276E6FA7877BEF1__CTOR_OFFSET))(this, BCCE428E3DB09F96, A8A197DAD8AEDAB7, B3AFD7874594DE33, F59F0E2EF38A0F99, A578AA9C3C16B253, F1510031D663E547, EFCF8273EDED17B3, E03313011AFDC622, EA5FC88FE82C55B5);
	}
};
