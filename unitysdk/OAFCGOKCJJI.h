#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OAFCGOKCJJI_BHEEFEIHDBD.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define OAFCGOKCJJI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7B4680)
#define OAFCGOKCJJI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7B4670)

inline static constexpr unsigned int OAFCGOKCJJI_TypeDefinitionIndex = 81400;

struct alignas(8) OAFCGOKCJJI
{
	::System::Object* ENHAGBINNFN; // 0x10
	::OAFCGOKCJJI_BHEEFEIHDBD DFODBPJCNLA; // 0x18

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAFCGOKCJJI_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAFCGOKCJJI_BAFJFFOCDAC_OFFSET))(this);
	}
};
