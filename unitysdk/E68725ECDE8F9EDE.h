#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define E68725ECDE8F9EDE_EE93A485B9D4F8E9_OFFSET UNITYSDK_OFFSET(0x6DACF20)
#define E68725ECDE8F9EDE_FDCF7DDB5074E8E4_OFFSET UNITYSDK_OFFSET(0x6DACF10)
#define E68725ECDE8F9EDE__CTOR_OFFSET UNITYSDK_OFFSET(0x6DACF00)

inline static constexpr unsigned int E68725ECDE8F9EDE_TypeDefinitionIndex = 26939;

class E68725ECDE8F9EDE : public ::System::Attribute
{
public:
	::System::String* E24AB7C811001ADA; // 0x10
	::System::String* EAB729E8C05F54A1; // 0x18

	::System::Void _ctor(::System::String* AF949F9195C8A1B0, ::System::String* BBA57A1F07D4D913)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + E68725ECDE8F9EDE__CTOR_OFFSET))(this, AF949F9195C8A1B0, BBA57A1F07D4D913);
	}

	::System::String* FDCF7DDB5074E8E4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E68725ECDE8F9EDE_FDCF7DDB5074E8E4_OFFSET))(this);
	}

	::System::String* EE93A485B9D4F8E9()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E68725ECDE8F9EDE_EE93A485B9D4F8E9_OFFSET))(this);
	}
};
