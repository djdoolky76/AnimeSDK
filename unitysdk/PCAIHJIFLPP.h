#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class ACFKCJNOELI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PCAIHJIFLPP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x88D300)
#define PCAIHJIFLPP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x88D2F0)

inline static constexpr unsigned int PCAIHJIFLPP_TypeDefinitionIndex = 78920;

struct alignas(8) PCAIHJIFLPP
{
	::System::Collections::Generic::List_1<::ACFKCJNOELI*>* GMGEMAGOHFH; // 0x10
	::System::Boolean KJBHBABAHIL; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 ANHFILGBFKP; // 0x1C

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCAIHJIFLPP_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCAIHJIFLPP_BAFJFFOCDAC_OFFSET))(this);
	}
};
