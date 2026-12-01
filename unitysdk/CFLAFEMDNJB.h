#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CFLAFEMDNJB__CCTOR_OFFSET UNITYSDK_OFFSET(0x13942F40)
#define CFLAFEMDNJB__CTOR_OFFSET UNITYSDK_OFFSET(0x42C020)

inline static constexpr unsigned int CFLAFEMDNJB_TypeDefinitionIndex = 60090;

struct alignas(4) CFLAFEMDNJB
{
	static ::CFLAFEMDNJB* StaticGet_CCEECIOJPNO()
	{
		return (::CFLAFEMDNJB*)Il2CppClass::FromTypeDefinitionIndex(CFLAFEMDNJB_TypeDefinitionIndex)->GetStaticField(0x11A60);
	}
	::System::Single IJIACNNFKJM; // 0x10
	::System::Single MCIGFHMDFHK; // 0x14

	::System::Void _ctor(::System::Single APEHEPFBIBB, ::System::Single GAIBLICHEMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CFLAFEMDNJB__CTOR_OFFSET))(this, APEHEPFBIBB, GAIBLICHEMB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFLAFEMDNJB__CCTOR_OFFSET))();
	}
};
