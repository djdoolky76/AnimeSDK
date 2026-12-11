#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BA4A2616E4261587_F54862F3EF0C6571_OFFSET UNITYSDK_OFFSET(0xC24BC50)
#define BA4A2616E4261587__CTOR_OFFSET UNITYSDK_OFFSET(0xC24BBC0)

inline static constexpr unsigned int BA4A2616E4261587_TypeDefinitionIndex = 12057;

class BA4A2616E4261587 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* E12CF7A453FA22FB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA4A2616E4261587__CTOR_OFFSET))(this);
	}

	::System::Boolean F54862F3EF0C6571(::System::UInt32 E93B73CFA685E7AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BA4A2616E4261587_F54862F3EF0C6571_OFFSET))(this, E93B73CFA685E7AB);
	}
};
