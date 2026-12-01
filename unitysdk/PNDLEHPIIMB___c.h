#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define PNDLEHPIIMB___C_EBKIPHALFDP_OFFSET UNITYSDK_OFFSET(0x1CF38C80)
#define PNDLEHPIIMB___C_FCKIMACLKBG_OFFSET UNITYSDK_OFFSET(0x1CF38C90)
#define PNDLEHPIIMB___C_JAAIKKMCFHN_OFFSET UNITYSDK_OFFSET(0x1CF38CA0)
#define PNDLEHPIIMB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF38C30)
#define PNDLEHPIIMB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF38C70)

inline static constexpr unsigned int PNDLEHPIIMB___c_TypeDefinitionIndex = 93224;

class PNDLEHPIIMB___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__2_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(PNDLEHPIIMB___c_TypeDefinitionIndex)->GetStaticField(0x4E9C0);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__8_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(PNDLEHPIIMB___c_TypeDefinitionIndex)->GetStaticField(0x4E9C8);
	}
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__8_1()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(PNDLEHPIIMB___c_TypeDefinitionIndex)->GetStaticField(0x4E9D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PNDLEHPIIMB___c_TypeDefinitionIndex)->GetStaticField(0x4E9D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNDLEHPIIMB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDLEHPIIMB___C__CTOR_OFFSET))(this);
	}

	::System::Void EBKIPHALFDP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PNDLEHPIIMB___C_EBKIPHALFDP_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FCKIMACLKBG(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PNDLEHPIIMB___C_FCKIMACLKBG_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JAAIKKMCFHN(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PNDLEHPIIMB___C_JAAIKKMCFHN_OFFSET))(this, ADJAFAJECEH);
	}
};
