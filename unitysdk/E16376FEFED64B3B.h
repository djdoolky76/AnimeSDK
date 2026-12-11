#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define E16376FEFED64B3B_AA87A56DC298787A_OFFSET UNITYSDK_OFFSET(0xB4537E0)
#define E16376FEFED64B3B_F60BEF078A84A2FD_OFFSET UNITYSDK_OFFSET(0xB4537D0)
#define E16376FEFED64B3B__CTOR_OFFSET UNITYSDK_OFFSET(0xB4537F0)

inline static constexpr unsigned int E16376FEFED64B3B_TypeDefinitionIndex = 916;

class E16376FEFED64B3B : public ::System::Attribute
{
public:
	::System::String* EF8591BD5A882A74; // 0x10

	::System::Void _ctor(::System::String* EA6B219A37FCD456)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E16376FEFED64B3B__CTOR_OFFSET))(this, EA6B219A37FCD456);
	}

	::System::String* F60BEF078A84A2FD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E16376FEFED64B3B_F60BEF078A84A2FD_OFFSET))(this);
	}

	::System::Void AA87A56DC298787A(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E16376FEFED64B3B_AA87A56DC298787A_OFFSET))(this, E195662459BB85EA);
	}
};
