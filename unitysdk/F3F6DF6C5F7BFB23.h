#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F3F6DF6C5F7BFB23_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB6ED500)
#define F3F6DF6C5F7BFB23_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB6ED4F0)
#define F3F6DF6C5F7BFB23_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB6ED670)

inline static constexpr unsigned int F3F6DF6C5F7BFB23_TypeDefinitionIndex = 8451;

struct alignas(8) F3F6DF6C5F7BFB23
{
	::System::Collections::Generic::List_1<::System::UInt32>* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + F3F6DF6C5F7BFB23_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F3F6DF6C5F7BFB23_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F3F6DF6C5F7BFB23_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
