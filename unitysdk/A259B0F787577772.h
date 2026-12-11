#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define A259B0F787577772_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xC3C2B00)
#define A259B0F787577772__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3C2AF0)
#define A259B0F787577772__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C2B10)

inline static constexpr unsigned int A259B0F787577772_TypeDefinitionIndex = 12670;

struct alignas(4) A259B0F787577772
{
	static ::A259B0F787577772* StaticGet_AFC6CFD2C1FCE428()
	{
		return (::A259B0F787577772*)Il2CppClass::FromTypeDefinitionIndex(A259B0F787577772_TypeDefinitionIndex)->GetStaticField(0x7E50, 1);
	}
	::System::Int32 F41F14E9A76ED938; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A259B0F787577772__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::System::Int32 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A259B0F787577772__CTOR_OFFSET))(this, F91819856C862CCF);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A259B0F787577772_ADED86E8121898D5_OFFSET))(this);
	}
};
