#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define LFPBKCEKPII___C_AOOBDKIBIKE_OFFSET UNITYSDK_OFFSET(0x126547E0)
#define LFPBKCEKPII___C_OBDEGBOIJGM_OFFSET UNITYSDK_OFFSET(0x12654680)
#define LFPBKCEKPII___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12654630)
#define LFPBKCEKPII___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12654670)

inline static constexpr unsigned int LFPBKCEKPII___c_TypeDefinitionIndex = 66719;

class LFPBKCEKPII___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__16_1()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(LFPBKCEKPII___c_TypeDefinitionIndex)->GetStaticField(0x44430);
	}
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__9_1()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(LFPBKCEKPII___c_TypeDefinitionIndex)->GetStaticField(0x44438);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LFPBKCEKPII___c_TypeDefinitionIndex)->GetStaticField(0x44440);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFPBKCEKPII___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII___C__CTOR_OFFSET))(this);
	}

	::System::Void OBDEGBOIJGM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII___C_OBDEGBOIJGM_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void AOOBDKIBIKE(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII___C_AOOBDKIBIKE_OFFSET))(this, PHHDCIKMJBO);
	}
};
