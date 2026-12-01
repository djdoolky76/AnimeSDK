#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define PNIDANIEJOM___C_NEOKJPKGNHG_OFFSET UNITYSDK_OFFSET(0x18E7B6D0)
#define PNIDANIEJOM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E7B680)
#define PNIDANIEJOM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18E7B6C0)

inline static constexpr unsigned int PNIDANIEJOM___c_TypeDefinitionIndex = 90203;

class PNIDANIEJOM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PNIDANIEJOM___c_TypeDefinitionIndex)->GetStaticField(0x38B80);
	}
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__7_2()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(PNIDANIEJOM___c_TypeDefinitionIndex)->GetStaticField(0x38B88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNIDANIEJOM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIDANIEJOM___C__CTOR_OFFSET))(this);
	}

	::System::Void NEOKJPKGNHG(::CAJPOMFEFDH* CCKNAGIGDLI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PNIDANIEJOM___C_NEOKJPKGNHG_OFFSET))(this, CCKNAGIGDLI);
	}
};
