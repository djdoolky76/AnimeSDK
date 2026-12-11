#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A439491F0E493996_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E4FCA0)
#define A439491F0E493996_A7E4EB4538A5BF21_OFFSET UNITYSDK_OFFSET(0x9E4FE10)
#define A439491F0E493996_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9E4FE40)
#define A439491F0E493996_B9DDDDB38F8EE807_OFFSET UNITYSDK_OFFSET(0x9E4FE20)
#define A439491F0E493996_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9E4FE30)
#define A439491F0E493996__CTOR_OFFSET UNITYSDK_OFFSET(0x9E4FE50)

inline static constexpr unsigned int A439491F0E493996_TypeDefinitionIndex = 23168;

struct alignas(8) A439491F0E493996
{
	::System::UInt32 FB90274852C8A1C9; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::Int32>* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::UInt32 FBF604F079CB02BC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A439491F0E493996__CTOR_OFFSET))(this, FBF604F079CB02BC);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A439491F0E493996_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A7E4EB4538A5BF21(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A439491F0E493996_A7E4EB4538A5BF21_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 B9DDDDB38F8EE807()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A439491F0E493996_B9DDDDB38F8EE807_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A439491F0E493996_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::System::Int32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + A439491F0E493996_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
