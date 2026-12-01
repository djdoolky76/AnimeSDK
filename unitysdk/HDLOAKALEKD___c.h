#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define HDLOAKALEKD___C_PPKNIMHOGCB_OFFSET UNITYSDK_OFFSET(0x178B3960)
#define HDLOAKALEKD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x178B3910)
#define HDLOAKALEKD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x178B3950)

inline static constexpr unsigned int HDLOAKALEKD___c_TypeDefinitionIndex = 60754;

class HDLOAKALEKD___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__1_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(HDLOAKALEKD___c_TypeDefinitionIndex)->GetStaticField(0x46760);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HDLOAKALEKD___c_TypeDefinitionIndex)->GetStaticField(0x46768);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDLOAKALEKD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLOAKALEKD___C__CTOR_OFFSET))(this);
	}

	::System::Void PPKNIMHOGCB(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HDLOAKALEKD___C_PPKNIMHOGCB_OFFSET))(this, BCEPDKEODDN);
	}
};
