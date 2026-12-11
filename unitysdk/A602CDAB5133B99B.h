#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A602CDAB5133B99B_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x8CFAA30)
#define A602CDAB5133B99B_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x8CFAB50)

inline static constexpr unsigned int A602CDAB5133B99B_TypeDefinitionIndex = 20952;

struct alignas(8) A602CDAB5133B99B
{
	::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::CameraTarget>* F1BF7D65EA817F4B; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A602CDAB5133B99B_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A602CDAB5133B99B_F50FA0F78711FA2F_OFFSET))(this);
	}
};
