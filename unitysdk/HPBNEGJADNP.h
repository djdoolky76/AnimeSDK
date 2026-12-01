#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define HPBNEGJADNP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7EA430)
#define HPBNEGJADNP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EA3E0)
#define HPBNEGJADNP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EA440)
#define HPBNEGJADNP_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7EA490)
#define HPBNEGJADNP_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7EA4F0)

inline static constexpr unsigned int HPBNEGJADNP_TypeDefinitionIndex = 41900;

struct alignas(4) HPBNEGJADNP
{
	::System::Int32 GHFKNFHJFFI; // 0x10
	::System::Boolean EJLLDGIHKNN; // 0x14

	/*
	::System::Boolean Equals(::HPBNEGJADNP AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HPBNEGJADNP))((::PBYTE)hIl2Cpp + HPBNEGJADNP_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HPBNEGJADNP_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBNEGJADNP_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HPBNEGJADNP_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBNEGJADNP_KFOEDOONLKE_OFFSET))(this);
	}
};
