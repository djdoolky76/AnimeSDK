#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A34E3037E344F74A_A00CA0EBA657AC21_OFFSET UNITYSDK_OFFSET(0xAF84B10)
#define A34E3037E344F74A_A0C1F8102CB6AB19_OFFSET UNITYSDK_OFFSET(0xAF84B00)
#define A34E3037E344F74A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAF84B80)
#define A34E3037E344F74A_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAF84A90)
#define A34E3037E344F74A_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAF84B20)
#define A34E3037E344F74A_EAA7DE7A530F3440_OFFSET UNITYSDK_OFFSET(0xAF84A80)
#define A34E3037E344F74A_F7063BBDEEBCD6AE_OFFSET UNITYSDK_OFFSET(0xAF84D50)
#define A34E3037E344F74A__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAF84AA0)
#define A34E3037E344F74A__CTOR_OFFSET UNITYSDK_OFFSET(0xAF84A20)

inline static constexpr unsigned int A34E3037E344F74A_TypeDefinitionIndex = 5671;

struct alignas(8) A34E3037E344F74A
{
	::System::UInt64 F1F4EBC1928BEF4E; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag B3E051D0FABE677B; // 0x18
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::Int32>* B060AEFAD08F24A2; // 0x20

	::System::Void _ctor(::System::UInt64 EDAA25EC6734196F, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A34E3037E344F74A__CTOR_OFFSET))(this, EDAA25EC6734196F, ABF5415F54158C67);
	}

	::System::Void _ctor_1(::System::UInt64 EDAA25EC6734196F, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67, ::System::Collections::Generic::List_1<::System::Int32>* F0B457C63204C230)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + A34E3037E344F74A__CTOR_1_OFFSET))(this, EDAA25EC6734196F, ABF5415F54158C67, F0B457C63204C230);
	}

	::System::UInt64 EAA7DE7A530F3440()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + A34E3037E344F74A_EAA7DE7A530F3440_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::System::Int32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + A34E3037E344F74A_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A0C1F8102CB6AB19(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A34E3037E344F74A_A0C1F8102CB6AB19_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag A00CA0EBA657AC21()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A34E3037E344F74A_A00CA0EBA657AC21_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A34E3037E344F74A_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A34E3037E344F74A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F7063BBDEEBCD6AE(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A34E3037E344F74A_F7063BBDEEBCD6AE_OFFSET))(this, E195662459BB85EA);
	}
};
