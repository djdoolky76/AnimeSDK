#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJEHPOBNFMP;
namespace System { class Action; }
namespace System { template <typename T> class Comparison_1; }

#define GEMBGAEAGDF___C_BJMBMPMHMKA_OFFSET UNITYSDK_OFFSET(0x13B88730)
#define GEMBGAEAGDF___C_MFLHANMPFAJ_OFFSET UNITYSDK_OFFSET(0x13B88530)
#define GEMBGAEAGDF___C_MNHFCHFMHJO_OFFSET UNITYSDK_OFFSET(0x13B88740)
#define GEMBGAEAGDF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13B884E0)
#define GEMBGAEAGDF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13B88520)

inline static constexpr unsigned int GEMBGAEAGDF___c_TypeDefinitionIndex = 40694;

class GEMBGAEAGDF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GEMBGAEAGDF___c_TypeDefinitionIndex)->GetStaticField(0x3DD20);
	}
	static ::System::Action** StaticGet___9__24_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GEMBGAEAGDF___c_TypeDefinitionIndex)->GetStaticField(0x3DD28);
	}
	static ::System::Action** StaticGet___9__24_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GEMBGAEAGDF___c_TypeDefinitionIndex)->GetStaticField(0x3DD30);
	}
	static ::System::Comparison_1<::EJEHPOBNFMP*>** StaticGet___9__22_1()
	{
		return (::System::Comparison_1<::EJEHPOBNFMP*>**)Il2CppClass::FromTypeDefinitionIndex(GEMBGAEAGDF___c_TypeDefinitionIndex)->GetStaticField(0x3DD38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEMBGAEAGDF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMBGAEAGDF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 MFLHANMPFAJ(::EJEHPOBNFMP* KMNMBHBFMAD, ::EJEHPOBNFMP* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::EJEHPOBNFMP*, ::EJEHPOBNFMP*))((::PBYTE)hIl2Cpp + GEMBGAEAGDF___C_MFLHANMPFAJ_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}

	::System::Void BJMBMPMHMKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMBGAEAGDF___C_BJMBMPMHMKA_OFFSET))(this);
	}

	::System::Void MNHFCHFMHJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMBGAEAGDF___C_MNHFCHFMHJO_OFFSET))(this);
	}
};
