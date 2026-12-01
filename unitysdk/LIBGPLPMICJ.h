#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PALLMGMPBEL.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define LIBGPLPMICJ__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int LIBGPLPMICJ_TypeDefinitionIndex = 98000;

struct alignas(8) LIBGPLPMICJ
{
	::System::Collections::Generic::IEnumerable_1<::PALLMGMPBEL>* BJKOPAFBBOD; // 0x10

	::System::Void _ctor(::System::Collections::Generic::IEnumerable_1<::PALLMGMPBEL>* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::PALLMGMPBEL>*))((::PBYTE)hIl2Cpp + LIBGPLPMICJ__CTOR_OFFSET))(this, FEJGHKDKIIL);
	}
};
