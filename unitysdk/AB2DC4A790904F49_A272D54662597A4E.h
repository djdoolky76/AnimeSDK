#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AB2DC4A790904F49_A272D54662597A4E__CTOR_OFFSET UNITYSDK_OFFSET(0xC7A8020)

inline static constexpr unsigned int AB2DC4A790904F49_A272D54662597A4E_TypeDefinitionIndex = 14260;

class AB2DC4A790904F49_A272D54662597A4E : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* E43221A5F272D89F; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* EB1AA8AC206DDDC4; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB2DC4A790904F49_A272D54662597A4E__CTOR_OFFSET))(this);
	}
};
