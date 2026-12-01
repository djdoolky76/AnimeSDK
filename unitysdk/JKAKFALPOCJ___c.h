#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define JKAKFALPOCJ___C_ADKNNJDGHCI_OFFSET UNITYSDK_OFFSET(0x1C926260)
#define JKAKFALPOCJ___C_CEOOKHPPKIG_OFFSET UNITYSDK_OFFSET(0x1C926250)
#define JKAKFALPOCJ___C_KAJDEIEEGNA_OFFSET UNITYSDK_OFFSET(0x1C926270)
#define JKAKFALPOCJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C926200)
#define JKAKFALPOCJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C926240)

inline static constexpr unsigned int JKAKFALPOCJ___c_TypeDefinitionIndex = 67237;

class JKAKFALPOCJ___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__14_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JKAKFALPOCJ___c_TypeDefinitionIndex)->GetStaticField(0x509E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JKAKFALPOCJ___c_TypeDefinitionIndex)->GetStaticField(0x509E8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__14_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JKAKFALPOCJ___c_TypeDefinitionIndex)->GetStaticField(0x509F0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__14_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JKAKFALPOCJ___c_TypeDefinitionIndex)->GetStaticField(0x509F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKAKFALPOCJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKFALPOCJ___C__CTOR_OFFSET))(this);
	}

	::System::Boolean CEOOKHPPKIG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKFALPOCJ___C_CEOOKHPPKIG_OFFSET))(this);
	}

	::System::Boolean ADKNNJDGHCI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKFALPOCJ___C_ADKNNJDGHCI_OFFSET))(this);
	}

	::System::Boolean KAJDEIEEGNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKFALPOCJ___C_KAJDEIEEGNA_OFFSET))(this);
	}
};
