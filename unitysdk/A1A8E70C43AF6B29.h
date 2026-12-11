#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskState.h"

namespace System { class String; }

#define A1A8E70C43AF6B29_BAA771F5EF9CBD4E_OFFSET UNITYSDK_OFFSET(0xBB757D0)
#define A1A8E70C43AF6B29_E6002F67F1927C8E_OFFSET UNITYSDK_OFFSET(0xBB75720)
#define A1A8E70C43AF6B29_EC859BD1EA93C6BB_OFFSET UNITYSDK_OFFSET(0xBB750F0)
#define A1A8E70C43AF6B29_F6B0C42C6634E554_OFFSET UNITYSDK_OFFSET(0xBB75880)

inline static constexpr unsigned int A1A8E70C43AF6B29_TypeDefinitionIndex = 10083;

class A1A8E70C43AF6B29 : public ::System::Object
{
public:
	// static const ::System::String* FC8652CBF700A1F8; // 0x0

	static ::System::String* EC859BD1EA93C6BB(::System::UInt64 E6CA466D77A24B6B)
	{
		return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + A1A8E70C43AF6B29_EC859BD1EA93C6BB_OFFSET))(E6CA466D77A24B6B);
	}

	static ::System::Void E6002F67F1927C8E(::System::String* B34607F51F7A5065, ::System::UInt64 E6CA466D77A24B6B, ::System::UInt32 BCD4CBE04CFE3AF6, ::miHoYo::HYG::GameplayTasks::GameplayTaskState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::System::String*, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::GameplayTasks::GameplayTaskState))((::PBYTE)hIl2Cpp + A1A8E70C43AF6B29_E6002F67F1927C8E_OFFSET))(B34607F51F7A5065, E6CA466D77A24B6B, BCD4CBE04CFE3AF6, E4A1E691C4AF0F81);
	}

	static ::System::Void BAA771F5EF9CBD4E(::System::String* B34607F51F7A5065, ::System::UInt64 E6CA466D77A24B6B, ::System::UInt32 BCD4CBE04CFE3AF6, ::miHoYo::HYG::GameplayTasks::GameplayTaskState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::System::String*, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::GameplayTasks::GameplayTaskState))((::PBYTE)hIl2Cpp + A1A8E70C43AF6B29_BAA771F5EF9CBD4E_OFFSET))(B34607F51F7A5065, E6CA466D77A24B6B, BCD4CBE04CFE3AF6, E4A1E691C4AF0F81);
	}

	static ::System::Void F6B0C42C6634E554(::System::String* B34607F51F7A5065, ::System::UInt64 E6CA466D77A24B6B, ::System::UInt32 BCD4CBE04CFE3AF6, ::miHoYo::HYG::GameplayTasks::GameplayTaskState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::System::String*, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::GameplayTasks::GameplayTaskState))((::PBYTE)hIl2Cpp + A1A8E70C43AF6B29_F6B0C42C6634E554_OFFSET))(B34607F51F7A5065, E6CA466D77A24B6B, BCD4CBE04CFE3AF6, E4A1E691C4AF0F81);
	}
};
