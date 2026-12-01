#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FGPFNIPEJHA___C_ANBDEIOACAD_OFFSET UNITYSDK_OFFSET(0x15737A00)
#define FGPFNIPEJHA___C_MOJGKHKOPGB_OFFSET UNITYSDK_OFFSET(0x15737A10)
#define FGPFNIPEJHA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x157379B0)
#define FGPFNIPEJHA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x157379F0)

inline static constexpr unsigned int FGPFNIPEJHA___c_TypeDefinitionIndex = 47549;

class FGPFNIPEJHA___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__23_4()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(FGPFNIPEJHA___c_TypeDefinitionIndex)->GetStaticField(0x3DB30);
	}
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__23_1()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(FGPFNIPEJHA___c_TypeDefinitionIndex)->GetStaticField(0x3DB38);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FGPFNIPEJHA___c_TypeDefinitionIndex)->GetStaticField(0x3DB40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGPFNIPEJHA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPFNIPEJHA___C__CTOR_OFFSET))(this);
	}

	::System::Void ANBDEIOACAD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FGPFNIPEJHA___C_ANBDEIOACAD_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void MOJGKHKOPGB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FGPFNIPEJHA___C_MOJGKHKOPGB_OFFSET))(this, KGJJFADDCOI);
	}
};
