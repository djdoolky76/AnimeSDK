#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define DDCLPEDNAOL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x872090)
#define DDCLPEDNAOL_EQUALS_OFFSET UNITYSDK_OFFSET(0x871FF0)
#define DDCLPEDNAOL_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x8720A0)

inline static constexpr unsigned int DDCLPEDNAOL_TypeDefinitionIndex = 58893;

struct alignas(8) DDCLPEDNAOL
{
	::System::Int32 IPJDCPIGMJG; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* BLPMKJEBGJI; // 0x18

	/*
	::System::Boolean Equals(::DDCLPEDNAOL AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DDCLPEDNAOL))((::PBYTE)hIl2Cpp + DDCLPEDNAOL_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DDCLPEDNAOL_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DDCLPEDNAOL_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
