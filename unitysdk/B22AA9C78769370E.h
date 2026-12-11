#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/InteractionSlotConfig.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class A744CCB2AC87D28E;
namespace System { class String; }

#define B22AA9C78769370E_B5A4467434FD43FB_OFFSET UNITYSDK_OFFSET(0xA3620C0)
#define B22AA9C78769370E_E3AFCEAFBBE33701_OFFSET UNITYSDK_OFFSET(0xA3620D0)
#define B22AA9C78769370E__CTOR_OFFSET UNITYSDK_OFFSET(0xA362180)

inline static constexpr unsigned int B22AA9C78769370E_TypeDefinitionIndex = 24637;

class B22AA9C78769370E : public ::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig
{
public:
	::A744CCB2AC87D28E* EE9DBCC44A1607C9; // 0x40

	::System::Void _ctor(::A744CCB2AC87D28E* AD8ECA235B058EFB, ::System::Int32 F91819856C862CCF, ::System::String* EEA3E2B889B6419D, ::miHoYo::HYG::GameplayTags::GameplayTag AF6B5815005181C6, ::Il2CppArray<::System::Int32>* FB342D607AE5A3BB, ::System::String* B45BE5206BE9419A, ::System::Boolean EC5D9CBA1C19E637)
	{
		return ((::System::Void(*)(::PVOID, ::A744CCB2AC87D28E*, ::System::Int32, ::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Il2CppArray<::System::Int32>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + B22AA9C78769370E__CTOR_OFFSET))(this, AD8ECA235B058EFB, F91819856C862CCF, EEA3E2B889B6419D, AF6B5815005181C6, FB342D607AE5A3BB, B45BE5206BE9419A, EC5D9CBA1C19E637);
	}

	::System::Int32 B5A4467434FD43FB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B22AA9C78769370E_B5A4467434FD43FB_OFFSET))(this);
	}

	::System::Int32 E3AFCEAFBBE33701()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B22AA9C78769370E_E3AFCEAFBBE33701_OFFSET))(this);
	}
};
