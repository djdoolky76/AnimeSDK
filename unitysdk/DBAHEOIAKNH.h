#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBAHEOIAKNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1283EB90)

inline static constexpr unsigned int DBAHEOIAKNH_TypeDefinitionIndex = 98684;

class DBAHEOIAKNH : public ::LNDMHMPEIBC
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* DNFNNOIEEHN; // 0x20
	::System::Boolean PGDBKGFBJKA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBAHEOIAKNH__CTOR_OFFSET))(this);
	}
};
