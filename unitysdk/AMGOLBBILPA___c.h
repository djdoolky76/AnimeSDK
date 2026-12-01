#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define AMGOLBBILPA___C_BFFGJGOBGJF_OFFSET UNITYSDK_OFFSET(0x13834900)
#define AMGOLBBILPA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x138348B0)
#define AMGOLBBILPA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x138348F0)

inline static constexpr unsigned int AMGOLBBILPA___c_TypeDefinitionIndex = 59710;

class AMGOLBBILPA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AMGOLBBILPA___c_TypeDefinitionIndex)->GetStaticField(0x31050);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__4_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(AMGOLBBILPA___c_TypeDefinitionIndex)->GetStaticField(0x31058);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMGOLBBILPA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGOLBBILPA___C__CTOR_OFFSET))(this);
	}

	::System::Void BFFGJGOBGJF(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMGOLBBILPA___C_BFFGJGOBGJF_OFFSET))(this, ADJAFAJECEH);
	}
};
