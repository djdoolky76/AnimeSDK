#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define MGPAPIOEAOA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x782F20)
#define MGPAPIOEAOA_EQUALS_OFFSET UNITYSDK_OFFSET(0x782E60)
#define MGPAPIOEAOA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x782F30)
#define MGPAPIOEAOA_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x782F90)
#define MGPAPIOEAOA_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x783000)

inline static constexpr unsigned int MGPAPIOEAOA_TypeDefinitionIndex = 66839;

struct alignas(8) MGPAPIOEAOA
{
	::System::Int32 IPJDCPIGMJG; // 0x10
	::System::Int32 CAMKKDNIHDH; // 0x14
	::System::Int32 LJBFOLAJHOJ; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* BLPMKJEBGJI; // 0x20

	/*
	::System::Boolean Equals(::MGPAPIOEAOA AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MGPAPIOEAOA))((::PBYTE)hIl2Cpp + MGPAPIOEAOA_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MGPAPIOEAOA_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPAPIOEAOA_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MGPAPIOEAOA_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPAPIOEAOA_KFOEDOONLKE_OFFSET))(this);
	}
};
