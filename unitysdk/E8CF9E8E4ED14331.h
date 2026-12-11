#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define E8CF9E8E4ED14331_EFF0E7835E6D3200_OFFSET UNITYSDK_OFFSET(0x7D84600)
#define E8CF9E8E4ED14331__CTOR_OFFSET UNITYSDK_OFFSET(0x7D845F0)

inline static constexpr unsigned int E8CF9E8E4ED14331_TypeDefinitionIndex = 39091;

class E8CF9E8E4ED14331 : public ::System::Attribute
{
public:
	::System::String* E4C3F8CA48C3B490; // 0x10

	::System::Void _ctor(::System::String* BB816F0D484744A9)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E8CF9E8E4ED14331__CTOR_OFFSET))(this, BB816F0D484744A9);
	}

	::System::String* EFF0E7835E6D3200()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E8CF9E8E4ED14331_EFF0E7835E6D3200_OFFSET))(this);
	}
};
