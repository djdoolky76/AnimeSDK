#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define NPCCROWD_FRUSTUMTARGETPAIRINT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x71FAC0)
#define NPCCROWD_FRUSTUMTARGETPAIRINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x71FA60)
#define NPCCROWD_FRUSTUMTARGETPAIRINT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71FAD0)
#define NPCCROWD_FRUSTUMTARGETPAIRINT__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)
#define NPCCROWD_FRUSTUMTARGETPAIRINT___BASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71FB40)
#define NPCCROWD_FRUSTUMTARGETPAIRINT___BASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71FBA0)

namespace NPCCrowd
{
	inline static constexpr unsigned int FrustumTargetPairInt_TypeDefinitionIndex = 41043;

	struct alignas(4) FrustumTargetPairInt
	{
		::System::Int32 Observer; // 0x10
		::System::Int32 Target; // 0x14

		::System::Void _ctor(::System::Int32 observer, ::System::Int32 target)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_FRUSTUMTARGETPAIRINT__CTOR_OFFSET))(this, observer, target);
		}

		/*
		::System::Boolean Equals(::NPCCrowd::FrustumTargetPairInt other)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::FrustumTargetPairInt))((::PBYTE)hIl2Cpp + NPCCROWD_FRUSTUMTARGETPAIRINT_EQUALS_OFFSET))(this, other);
		}
		*/

		::System::Boolean Equals_1(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NPCCROWD_FRUSTUMTARGETPAIRINT_EQUALS_1_OFFSET))(this, obj);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_FRUSTUMTARGETPAIRINT_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean __base_Equals(::System::Object* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NPCCROWD_FRUSTUMTARGETPAIRINT___BASE_EQUALS_OFFSET))(this, P0);
		}

		::System::Int32 __base_GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_FRUSTUMTARGETPAIRINT___BASE_GETHASHCODE_OFFSET))(this);
		}
	};
}
