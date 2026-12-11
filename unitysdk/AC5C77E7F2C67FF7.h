#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define AC5C77E7F2C67FF7_A9209709836BBE5E_OFFSET UNITYSDK_OFFSET(0xD464110)
#define AC5C77E7F2C67FF7_B6A292740EE1AA02_OFFSET UNITYSDK_OFFSET(0xD464100)
#define AC5C77E7F2C67FF7_E180343481DCD1F4_OFFSET UNITYSDK_OFFSET(0xD464120)
#define AC5C77E7F2C67FF7__CTOR_OFFSET UNITYSDK_OFFSET(0xD464130)

inline static constexpr unsigned int AC5C77E7F2C67FF7_TypeDefinitionIndex = 18555;

class AC5C77E7F2C67FF7 : public ::System::Attribute
{
public:
	::System::Type* FD21EC450A855D00; // 0x10
	::System::String* FAEA6E7288F35018; // 0x18

	::System::Void _ctor(::System::Type* F1C05D11F916753E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + AC5C77E7F2C67FF7__CTOR_OFFSET))(this, F1C05D11F916753E);
	}

	::System::Type* B6A292740EE1AA02()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5C77E7F2C67FF7_B6A292740EE1AA02_OFFSET))(this);
	}

	::System::String* A9209709836BBE5E()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5C77E7F2C67FF7_A9209709836BBE5E_OFFSET))(this);
	}

	::System::Void E180343481DCD1F4(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AC5C77E7F2C67FF7_E180343481DCD1F4_OFFSET))(this, E195662459BB85EA);
	}
};
