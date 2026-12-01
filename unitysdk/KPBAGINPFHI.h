#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPBAGINPFHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB671E0)

inline static constexpr unsigned int KPBAGINPFHI_TypeDefinitionIndex = 98652;

class KPBAGINPFHI : public ::LNDMHMPEIBC
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* JBELJHAGKBI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBAGINPFHI__CTOR_OFFSET))(this);
	}
};
