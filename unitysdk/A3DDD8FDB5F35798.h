#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class BEAD3013954ED012;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A3DDD8FDB5F35798_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA8894A0)
#define A3DDD8FDB5F35798_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA889490)
#define A3DDD8FDB5F35798_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA889470)
#define A3DDD8FDB5F35798__CTOR_OFFSET UNITYSDK_OFFSET(0xA889480)

inline static constexpr unsigned int A3DDD8FDB5F35798_TypeDefinitionIndex = 3360;

struct alignas(8) A3DDD8FDB5F35798
{
	::System::Collections::Generic::List_1<::BEAD3013954ED012*>* F3CF55BEF90CFF0E; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::BEAD3013954ED012*>* BB05D173188559F3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::BEAD3013954ED012*>*))((::PBYTE)hIl2Cpp + A3DDD8FDB5F35798__CTOR_OFFSET))(this, BB05D173188559F3);
	}

	::System::Collections::Generic::List_1<::BEAD3013954ED012*>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::BEAD3013954ED012*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A3DDD8FDB5F35798_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::BEAD3013954ED012*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::BEAD3013954ED012*>*))((::PBYTE)hIl2Cpp + A3DDD8FDB5F35798_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A3DDD8FDB5F35798_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
