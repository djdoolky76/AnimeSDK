#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A91AD8292410E494_A17E23C9934AD57C_OFFSET UNITYSDK_OFFSET(0xC88AF80)
#define A91AD8292410E494_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC88AF90)
#define A91AD8292410E494_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC88AF40)
#define A91AD8292410E494_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC88AF70)
#define A91AD8292410E494_EAA182C9514D1FE3_OFFSET UNITYSDK_OFFSET(0xC88AF50)
#define A91AD8292410E494__CTOR_OFFSET UNITYSDK_OFFSET(0xC88AF60)

inline static constexpr unsigned int A91AD8292410E494_TypeDefinitionIndex = 14656;

struct alignas(8) A91AD8292410E494
{
	::miHoYo::HYG::GameplayTags::GameplayTag FF00F16CFCD85501; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag FE8E132143A1172C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A91AD8292410E494__CTOR_OFFSET))(this, FE8E132143A1172C);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + A91AD8292410E494_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag EAA182C9514D1FE3()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A91AD8292410E494_EAA182C9514D1FE3_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A91AD8292410E494_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void A17E23C9934AD57C(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A91AD8292410E494_A17E23C9934AD57C_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A91AD8292410E494_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
