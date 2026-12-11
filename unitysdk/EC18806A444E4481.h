#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define EC18806A444E4481_E62B36A899EEDA9C_OFFSET UNITYSDK_OFFSET(0x7DA21C0)
#define EC18806A444E4481__CTOR_OFFSET UNITYSDK_OFFSET(0x7DA21D0)

inline static constexpr unsigned int EC18806A444E4481_TypeDefinitionIndex = 39183;

class EC18806A444E4481 : public ::System::Attribute
{
public:
	::System::Int32 FCA3D0C6C3100ACC; // 0x10

	::System::Void _ctor(::System::UInt32 F3B9A68A76A1D71C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EC18806A444E4481__CTOR_OFFSET))(this, F3B9A68A76A1D71C);
	}

	::System::Int32 E62B36A899EEDA9C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EC18806A444E4481_E62B36A899EEDA9C_OFFSET))(this);
	}
};
