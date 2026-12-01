#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define IBFEBLDJCAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB5B1F0)

inline static constexpr unsigned int IBFEBLDJCAA_TypeDefinitionIndex = 98365;

class IBFEBLDJCAA : public ::LNDMHMPEIBC
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* CNHEHCBNKCG; // 0x20
	::System::UInt32 CPDLNCNODNC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBFEBLDJCAA__CTOR_OFFSET))(this);
	}
};
