#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define LNAPBFNIPMF___C_BMAGJHNJHLI_OFFSET UNITYSDK_OFFSET(0x16912360)
#define LNAPBFNIPMF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16912310)
#define LNAPBFNIPMF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16912350)

inline static constexpr unsigned int LNAPBFNIPMF___c_TypeDefinitionIndex = 42465;

class LNAPBFNIPMF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LNAPBFNIPMF___c_TypeDefinitionIndex)->GetStaticField(0x4B640);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__2_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(LNAPBFNIPMF___c_TypeDefinitionIndex)->GetStaticField(0x4B648);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNAPBFNIPMF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPBFNIPMF___C__CTOR_OFFSET))(this);
	}

	::System::Void BMAGJHNJHLI(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF___C_BMAGJHNJHLI_OFFSET))(this, PHHDCIKMJBO);
	}
};
