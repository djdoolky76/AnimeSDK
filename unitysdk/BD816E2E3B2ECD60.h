#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FB5D936BE213CBB7.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BD816E2E3B2ECD60_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE2D4E0)
#define BD816E2E3B2ECD60_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAE2D4D0)
#define BD816E2E3B2ECD60_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAE2D720)
#define BD816E2E3B2ECD60__CTOR_OFFSET UNITYSDK_OFFSET(0xAE2D4C0)

inline static constexpr unsigned int BD816E2E3B2ECD60_TypeDefinitionIndex = 5369;

struct alignas(8) BD816E2E3B2ECD60
{
	::System::Collections::Generic::List_1<::FB5D936BE213CBB7>* F3CF55BEF90CFF0E; // 0x10
	::System::Boolean B81CEBC167CECA97; // 0x18

	::System::Void _ctor(::System::Collections::Generic::List_1<::FB5D936BE213CBB7>* BB05D173188559F3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::FB5D936BE213CBB7>*))((::PBYTE)hIl2Cpp + BD816E2E3B2ECD60__CTOR_OFFSET))(this, BB05D173188559F3);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::FB5D936BE213CBB7>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::FB5D936BE213CBB7>*))((::PBYTE)hIl2Cpp + BD816E2E3B2ECD60_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BD816E2E3B2ECD60_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::List_1<::FB5D936BE213CBB7>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::FB5D936BE213CBB7>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD816E2E3B2ECD60_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
