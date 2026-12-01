#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"
#include "unitysdk/PGPNJLGBBLH.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HNNBALDPKBC__CTOR_OFFSET UNITYSDK_OFFSET(0x21170D40)

inline static constexpr unsigned int HNNBALDPKBC_TypeDefinitionIndex = 99220;

class HNNBALDPKBC : public ::LNDMHMPEIBC
{
public:
	::System::Collections::Generic::List_1<::PGPNJLGBBLH>* NKOMCKDCCCC; // 0x20
	::System::UInt32 HJCGMCBJIIM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNBALDPKBC__CTOR_OFFSET))(this);
	}
};
