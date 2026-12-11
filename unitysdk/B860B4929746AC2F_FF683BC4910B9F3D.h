#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B860B4929746AC2F;
namespace System { class String; }

#define B860B4929746AC2F_FF683BC4910B9F3D_AF4AA2EF52EBCED0_OFFSET UNITYSDK_OFFSET(0xD4C2E50)
#define B860B4929746AC2F_FF683BC4910B9F3D__CTOR_OFFSET UNITYSDK_OFFSET(0xD4BDD20)

inline static constexpr unsigned int B860B4929746AC2F_FF683BC4910B9F3D_TypeDefinitionIndex = 18741;

class B860B4929746AC2F_FF683BC4910B9F3D : public ::System::Object
{
public:
	::B860B4929746AC2F* BC616BB28EA26010; // 0x10
	::System::Int32 A4C19CAA06F8B520; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_FF683BC4910B9F3D__CTOR_OFFSET))(this);
	}

	::System::Void AF4AA2EF52EBCED0(::System::String* A936280392CF0003)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_FF683BC4910B9F3D_AF4AA2EF52EBCED0_OFFSET))(this, A936280392CF0003);
	}
};
