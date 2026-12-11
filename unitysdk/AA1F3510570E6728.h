#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AA1F3510570E6728__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18190)
#define AA1F3510570E6728__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18180)

inline static constexpr unsigned int AA1F3510570E6728_TypeDefinitionIndex = 60008;

class AA1F3510570E6728 : public ::System::Attribute
{
public:
	::System::String* FF463E72E8A130FF; // 0x10
	::System::Boolean A860B856F0D1F84C; // 0x18

	::System::Void _ctor(::System::String* E11BAA14EC91AA14)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AA1F3510570E6728__CTOR_OFFSET))(this, E11BAA14EC91AA14);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA1F3510570E6728__CTOR_1_OFFSET))(this);
	}
};
