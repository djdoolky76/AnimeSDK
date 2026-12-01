#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace System { template <typename T> class Func_1; }

#define ICJHJLNKNIF___C_ACPJABHPJAB_OFFSET UNITYSDK_OFFSET(0x16995610)
#define ICJHJLNKNIF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x169955C0)
#define ICJHJLNKNIF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16995600)

inline static constexpr unsigned int ICJHJLNKNIF___c_TypeDefinitionIndex = 67515;

class ICJHJLNKNIF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ICJHJLNKNIF___c_TypeDefinitionIndex)->GetStaticField(0x43F00);
	}
	static ::System::Func_1<::JCLOKDEPJPI*>** StaticGet___9__34_1()
	{
		return (::System::Func_1<::JCLOKDEPJPI*>**)Il2CppClass::FromTypeDefinitionIndex(ICJHJLNKNIF___c_TypeDefinitionIndex)->GetStaticField(0x43F08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICJHJLNKNIF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJHJLNKNIF___C__CTOR_OFFSET))(this);
	}

	::JCLOKDEPJPI* ACPJABHPJAB()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJHJLNKNIF___C_ACPJABHPJAB_OFFSET))(this);
	}
};
