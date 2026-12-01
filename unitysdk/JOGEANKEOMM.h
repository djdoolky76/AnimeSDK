#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDAOFADJEAL.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JOGEANKEOMM__CTOR_OFFSET UNITYSDK_OFFSET(0x7A2770)

inline static constexpr unsigned int JOGEANKEOMM_TypeDefinitionIndex = 9257;

struct alignas(8) JOGEANKEOMM
{
	::System::Collections::Generic::List_1<::KDAOFADJEAL>* NNMGHKCBNGL; // 0x10

	::System::Void _ctor(::System::String* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JOGEANKEOMM__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}
};
