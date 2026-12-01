#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define DLMNBAIHEKP___C_LJGKCONEPOB_OFFSET UNITYSDK_OFFSET(0x170753D0)
#define DLMNBAIHEKP___C_MCPPELAGGBF_OFFSET UNITYSDK_OFFSET(0x170753C0)
#define DLMNBAIHEKP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17075370)
#define DLMNBAIHEKP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x170753B0)

inline static constexpr unsigned int DLMNBAIHEKP___c_TypeDefinitionIndex = 47916;

class DLMNBAIHEKP___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__22_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(DLMNBAIHEKP___c_TypeDefinitionIndex)->GetStaticField(0x53E30);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__21_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(DLMNBAIHEKP___c_TypeDefinitionIndex)->GetStaticField(0x53E38);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DLMNBAIHEKP___c_TypeDefinitionIndex)->GetStaticField(0x53E40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLMNBAIHEKP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMNBAIHEKP___C__CTOR_OFFSET))(this);
	}

	::System::Void MCPPELAGGBF(::CAJPOMFEFDH* LHPEHKBGLPD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DLMNBAIHEKP___C_MCPPELAGGBF_OFFSET))(this, LHPEHKBGLPD);
	}

	::System::Void LJGKCONEPOB(::CAJPOMFEFDH* LHPEHKBGLPD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DLMNBAIHEKP___C_LJGKCONEPOB_OFFSET))(this, LHPEHKBGLPD);
	}
};
