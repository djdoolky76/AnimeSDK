#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define NFKPFJKIFHH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x71B680)
#define NFKPFJKIFHH_EQUALS_OFFSET UNITYSDK_OFFSET(0x71B5A0)
#define NFKPFJKIFHH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71B690)
#define NFKPFJKIFHH_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x71B6E0)
#define NFKPFJKIFHH_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x71B750)

inline static constexpr unsigned int NFKPFJKIFHH_TypeDefinitionIndex = 73225;

struct alignas(8) NFKPFJKIFHH
{
	::System::Int32 EIOJEPAAOHL; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* PCPFJCJECKB; // 0x18
	::System::String* IDOLJEGJEED; // 0x20

	/*
	::System::Boolean Equals(::NFKPFJKIFHH AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::NFKPFJKIFHH))((::PBYTE)hIl2Cpp + NFKPFJKIFHH_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NFKPFJKIFHH_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFKPFJKIFHH_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NFKPFJKIFHH_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFKPFJKIFHH_KFOEDOONLKE_OFFSET))(this);
	}
};
