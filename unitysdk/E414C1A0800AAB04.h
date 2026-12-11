#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define E414C1A0800AAB04__CTOR_OFFSET UNITYSDK_OFFSET(0x8D47760)

inline static constexpr unsigned int E414C1A0800AAB04_TypeDefinitionIndex = 21114;

class E414C1A0800AAB04 : public ::System::Attribute
{
public:
	::System::Type* A98BEC6EE073D302; // 0x10
	::Il2CppArray<::System::Type*>* B8B6427BF5319757; // 0x18
	::System::Boolean FE879DCBF71D3697; // 0x20

	::System::Void _ctor(::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + E414C1A0800AAB04__CTOR_OFFSET))(this, BBA1BE812A0BBC71);
	}
};
