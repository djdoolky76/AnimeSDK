#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define A30904BF8048ACFB__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD316C30)
#define A30904BF8048ACFB__CTOR_OFFSET UNITYSDK_OFFSET(0xD316C20)

inline static constexpr unsigned int A30904BF8048ACFB_TypeDefinitionIndex = 18065;

class A30904BF8048ACFB : public ::System::Attribute
{
public:
	::System::Type* B76BE865CB69F144; // 0x10
	::System::Boolean E231CE02C879A7FB; // 0x18

	::System::Void _ctor(::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + A30904BF8048ACFB__CTOR_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void _ctor_1(::System::Type* F001312809ED3B48, ::System::Boolean E231CE02C879A7FB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + A30904BF8048ACFB__CTOR_1_OFFSET))(this, F001312809ED3B48, E231CE02C879A7FB);
	}
};
