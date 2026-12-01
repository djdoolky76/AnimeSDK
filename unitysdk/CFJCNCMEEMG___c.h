#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define CFJCNCMEEMG___C_ACELCCAJLPG_OFFSET UNITYSDK_OFFSET(0x1296FB50)
#define CFJCNCMEEMG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1296FB00)
#define CFJCNCMEEMG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1296FB40)

inline static constexpr unsigned int CFJCNCMEEMG___c_TypeDefinitionIndex = 52637;

class CFJCNCMEEMG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CFJCNCMEEMG___c_TypeDefinitionIndex)->GetStaticField(0x39A80);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__2_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(CFJCNCMEEMG___c_TypeDefinitionIndex)->GetStaticField(0x39A88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFJCNCMEEMG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJCNCMEEMG___C__CTOR_OFFSET))(this);
	}

	::System::Void ACELCCAJLPG(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CFJCNCMEEMG___C_ACELCCAJLPG_OFFSET))(this, FNBDDGINFIM);
	}
};
