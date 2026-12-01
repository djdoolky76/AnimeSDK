#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define KNPHDGAGKAD___C_CHIKKFMAHOM_OFFSET UNITYSDK_OFFSET(0x13F12F20)
#define KNPHDGAGKAD___C_INOMGADBBBI_OFFSET UNITYSDK_OFFSET(0x13F12F30)
#define KNPHDGAGKAD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F12ED0)
#define KNPHDGAGKAD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13F12F10)

inline static constexpr unsigned int KNPHDGAGKAD___c_TypeDefinitionIndex = 82453;

class KNPHDGAGKAD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KNPHDGAGKAD___c_TypeDefinitionIndex)->GetStaticField(0x4B4E0);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__7_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(KNPHDGAGKAD___c_TypeDefinitionIndex)->GetStaticField(0x4B4E8);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__6_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(KNPHDGAGKAD___c_TypeDefinitionIndex)->GetStaticField(0x4B4F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNPHDGAGKAD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPHDGAGKAD___C__CTOR_OFFSET))(this);
	}

	::System::Void CHIKKFMAHOM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KNPHDGAGKAD___C_CHIKKFMAHOM_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void INOMGADBBBI(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KNPHDGAGKAD___C_INOMGADBBBI_OFFSET))(this, KGJJFADDCOI);
	}
};
