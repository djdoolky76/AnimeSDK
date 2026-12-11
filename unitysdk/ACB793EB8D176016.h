#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A061ED7F131DF1AA.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ACB793EB8D176016_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAA9F7E0)
#define ACB793EB8D176016_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAA9FAE0)
#define ACB793EB8D176016_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAA9FAD0)

inline static constexpr unsigned int ACB793EB8D176016_TypeDefinitionIndex = 3986;

struct alignas(8) ACB793EB8D176016
{
	::System::Collections::Generic::List_1<::A061ED7F131DF1AA>* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ACB793EB8D176016_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::List_1<::A061ED7F131DF1AA>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::A061ED7F131DF1AA>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACB793EB8D176016_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::A061ED7F131DF1AA>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::A061ED7F131DF1AA>*))((::PBYTE)hIl2Cpp + ACB793EB8D176016_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
