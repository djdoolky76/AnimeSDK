#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define HFBHMKJBKHC___C_OODAIDMKFCK_OFFSET UNITYSDK_OFFSET(0x173D7340)
#define HFBHMKJBKHC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x173D72F0)
#define HFBHMKJBKHC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x173D7330)

inline static constexpr unsigned int HFBHMKJBKHC___c_TypeDefinitionIndex = 59646;

class HFBHMKJBKHC___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__12_1()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(HFBHMKJBKHC___c_TypeDefinitionIndex)->GetStaticField(0x54E60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HFBHMKJBKHC___c_TypeDefinitionIndex)->GetStaticField(0x54E68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFBHMKJBKHC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBHMKJBKHC___C__CTOR_OFFSET))(this);
	}

	::System::Void OODAIDMKFCK(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HFBHMKJBKHC___C_OODAIDMKFCK_OFFSET))(this, FNBDDGINFIM);
	}
};
