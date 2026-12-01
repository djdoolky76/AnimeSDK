#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define PLPEGHGFNCN___C_PKCBIMKGGJP_OFFSET UNITYSDK_OFFSET(0x1D0CF200)
#define PLPEGHGFNCN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D0CF1B0)
#define PLPEGHGFNCN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0CF1F0)

inline static constexpr unsigned int PLPEGHGFNCN___c_TypeDefinitionIndex = 84885;

class PLPEGHGFNCN___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__2_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(PLPEGHGFNCN___c_TypeDefinitionIndex)->GetStaticField(0x42E60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PLPEGHGFNCN___c_TypeDefinitionIndex)->GetStaticField(0x42E68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLPEGHGFNCN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPEGHGFNCN___C__CTOR_OFFSET))(this);
	}

	::System::Void PKCBIMKGGJP(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PLPEGHGFNCN___C_PKCBIMKGGJP_OFFSET))(this, PHHDCIKMJBO);
	}
};
