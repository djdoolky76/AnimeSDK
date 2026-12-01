#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DOBJCIAHCHP__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int DOBJCIAHCHP_TypeDefinitionIndex = 90684;

struct alignas(8) DOBJCIAHCHP
{
	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GPPPFHOADGH; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* LMNINFJOKLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + DOBJCIAHCHP__CTOR_OFFSET))(this, LMNINFJOKLG);
	}
};
