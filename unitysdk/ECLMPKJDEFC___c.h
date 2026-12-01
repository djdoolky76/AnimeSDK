#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define ECLMPKJDEFC___C_NKACFNFOGJN_OFFSET UNITYSDK_OFFSET(0x14671C90)
#define ECLMPKJDEFC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14671C40)
#define ECLMPKJDEFC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14671C80)

inline static constexpr unsigned int ECLMPKJDEFC___c_TypeDefinitionIndex = 52494;

class ECLMPKJDEFC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ECLMPKJDEFC___c_TypeDefinitionIndex)->GetStaticField(0x4A920);
	}
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__5_1()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(ECLMPKJDEFC___c_TypeDefinitionIndex)->GetStaticField(0x4A928);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECLMPKJDEFC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLMPKJDEFC___C__CTOR_OFFSET))(this);
	}

	::System::Void NKACFNFOGJN(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ECLMPKJDEFC___C_NKACFNFOGJN_OFFSET))(this, MGGDCJKMBEP);
	}
};
