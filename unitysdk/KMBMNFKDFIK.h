#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JAPMCIHDCHB;
namespace System { class String; }

#define KMBMNFKDFIK__CTOR_OFFSET UNITYSDK_OFFSET(0x168D1690)

inline static constexpr unsigned int KMBMNFKDFIK_TypeDefinitionIndex = 47332;

class KMBMNFKDFIK : public ::System::Object
{
public:
	::System::String* BHLELHBEIBF; // 0x10
	::System::String* HBECBIHICJP; // 0x18
	::JAPMCIHDCHB* PHHDCIKMJBO; // 0x20
	::System::Boolean KEHKBDLJFOE; // 0x28
	::System::Boolean NBIGAKCFKEN; // 0x29
	::System::Byte _padding0[0x2];
	::System::Single HNADDAHLIFJ; // 0x2C
	::System::Int32 AAHEOBDAGFN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBMNFKDFIK__CTOR_OFFSET))(this);
	}
};
