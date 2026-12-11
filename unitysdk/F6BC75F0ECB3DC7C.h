#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F6BC75F0ECB3DC7C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC497B40)
#define F6BC75F0ECB3DC7C_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC497B00)
#define F6BC75F0ECB3DC7C_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC497B30)
#define F6BC75F0ECB3DC7C__CTOR_OFFSET UNITYSDK_OFFSET(0xC497B10)

inline static constexpr unsigned int F6BC75F0ECB3DC7C_TypeDefinitionIndex = 13032;

struct alignas(8) F6BC75F0ECB3DC7C
{
	::System::UInt64 EDAA25EC6734196F; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67; // 0x18
	::System::Boolean BAC63D470ACBDFDC; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Single>>* F3CF55BEF90CFF0E; // 0x20

	::System::Void _ctor(::System::UInt64 EDAA25EC6734196F, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67, ::System::Boolean BAC63D470ACBDFDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + F6BC75F0ECB3DC7C__CTOR_OFFSET))(this, EDAA25EC6734196F, ABF5415F54158C67, BAC63D470ACBDFDC);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Single>>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Single>>*))((::PBYTE)hIl2Cpp + F6BC75F0ECB3DC7C_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Single>>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Single>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6BC75F0ECB3DC7C_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F6BC75F0ECB3DC7C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
