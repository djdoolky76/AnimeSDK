#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define E0275048117E3892__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17600)
#define E0275048117E3892__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D17610)
#define E0275048117E3892__CTOR_OFFSET UNITYSDK_OFFSET(0x13D175F0)

inline static constexpr unsigned int E0275048117E3892_TypeDefinitionIndex = 59941;

class E0275048117E3892 : public ::System::Attribute
{
public:
	::System::String* B5762DF3E68972C5; // 0x10
	::System::Double FD03E09DEA9C0C47; // 0x18

	::System::Void _ctor(::System::String* ACC30D01C2E65AB4)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E0275048117E3892__CTOR_OFFSET))(this, ACC30D01C2E65AB4);
	}

	::System::Void _ctor_1(::System::Double E4E3FB031173C8B4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + E0275048117E3892__CTOR_1_OFFSET))(this, E4E3FB031173C8B4);
	}

	::System::Void _ctor_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0275048117E3892__CTOR_2_OFFSET))(this);
	}
};
