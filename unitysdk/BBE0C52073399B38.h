#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define BBE0C52073399B38_B6352A813FC1D7FE_OFFSET UNITYSDK_OFFSET(0x14584270)
#define BBE0C52073399B38_BD4D84B02A9CB3BB_OFFSET UNITYSDK_OFFSET(0x145519F0)

inline static constexpr unsigned int BBE0C52073399B38_TypeDefinitionIndex = 54876;

class BBE0C52073399B38 : public ::System::Object
{
public:
	static ::System::Object* B6352A813FC1D7FE(::System::Type* F001312809ED3B48)
	{
		return ((::System::Object*(*)(::System::Type*))((::PBYTE)hIl2Cpp + BBE0C52073399B38_B6352A813FC1D7FE_OFFSET))(F001312809ED3B48);
	}

	static ::System::Object* BD4D84B02A9CB3BB(::System::Int32 A9C7618D29BF4DC0)
	{
		return ((::System::Object*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BBE0C52073399B38_BD4D84B02A9CB3BB_OFFSET))(A9C7618D29BF4DC0);
	}
};
