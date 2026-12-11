#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define FILTEREDTYPELISTATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67044E0)
#define FILTEREDTYPELISTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x67044D0)

inline static constexpr unsigned int FilteredTypeListAttribute_TypeDefinitionIndex = 31216;

class FilteredTypeListAttribute : public ::System::Attribute
{
public:
	::System::String* ValuesGetter; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FILTEREDTYPELISTATTRIBUTE__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* AEDA00EF0E672ED3)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FILTEREDTYPELISTATTRIBUTE__CTOR_1_OFFSET))(this, AEDA00EF0E672ED3);
	}
};
