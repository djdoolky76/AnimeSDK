#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class CapsuleCollider; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB275AD6249040F0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9824990)
#define FB275AD6249040F0_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x98248C0)
#define FB275AD6249040F0_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9824980)
#define FB275AD6249040F0__CTOR_OFFSET UNITYSDK_OFFSET(0x98248D0)

inline static constexpr unsigned int FB275AD6249040F0_TypeDefinitionIndex = 21753;

struct alignas(8) FB275AD6249040F0
{
	::System::Collections::Generic::List_1<::UnityEngine::CapsuleCollider*>* F3CF55BEF90CFF0E; // 0x10

	::System::Void _ctor(::System::Int32 FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FB275AD6249040F0__CTOR_OFFSET))(this, FFBE49A82BA1ACC4);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::UnityEngine::CapsuleCollider*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::CapsuleCollider*>*))((::PBYTE)hIl2Cpp + FB275AD6249040F0_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::UnityEngine::CapsuleCollider*>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::CapsuleCollider*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FB275AD6249040F0_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB275AD6249040F0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
