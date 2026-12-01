#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMOIIFFKDAB_BDHAHMKJAIL.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KMOIIFFKDAB_KDECLNBBNLA__CTOR_OFFSET UNITYSDK_OFFSET(0x872410)

inline static constexpr unsigned int KMOIIFFKDAB_KDECLNBBNLA_TypeDefinitionIndex = 50696;

struct alignas(8) KMOIIFFKDAB_KDECLNBBNLA
{
	::System::Collections::Generic::List_1<::System::String*>* BMDKBPHOOKJ; // 0x10
	::System::Collections::Generic::HashSet_1<::System::String*>* LAADEAKHCCM; // 0x18
	::KMOIIFFKDAB_BDHAHMKJAIL LOPJKLHEDLH; // 0x20

	::System::Void _ctor(::KMOIIFFKDAB_BDHAHMKJAIL LOPJKLHEDLH)
	{
		return ((::System::Void(*)(::PVOID, ::KMOIIFFKDAB_BDHAHMKJAIL))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_KDECLNBBNLA__CTOR_OFFSET))(this, LOPJKLHEDLH);
	}
};
