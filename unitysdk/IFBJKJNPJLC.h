#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define IFBJKJNPJLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB5B250)

inline static constexpr unsigned int IFBJKJNPJLC_TypeDefinitionIndex = 98735;

class IFBJKJNPJLC : public ::LNDMHMPEIBC
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* MCKDDACDKAF; // 0x20
	::System::UInt32 AEGGAAIPNCA; // 0x28
	::System::Int32 GFJALFKCMIM; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFBJKJNPJLC__CTOR_OFFSET))(this);
	}
};
