#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F1AB29F0E8CC2391.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F51F631BC8EBB45D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCB56310)
#define F51F631BC8EBB45D_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCB56300)
#define F51F631BC8EBB45D_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCB562F0)

inline static constexpr unsigned int F51F631BC8EBB45D_TypeDefinitionIndex = 15480;

struct alignas(8) F51F631BC8EBB45D
{
	::System::Collections::Generic::List_1<::F1AB29F0E8CC2391>* F3CF55BEF90CFF0E; // 0x10

	::System::Collections::Generic::List_1<::F1AB29F0E8CC2391>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::F1AB29F0E8CC2391>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F51F631BC8EBB45D_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::F1AB29F0E8CC2391>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::F1AB29F0E8CC2391>*))((::PBYTE)hIl2Cpp + F51F631BC8EBB45D_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F51F631BC8EBB45D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
