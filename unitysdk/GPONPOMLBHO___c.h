#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define GPONPOMLBHO___C_IDBDGCAPCOP_OFFSET UNITYSDK_OFFSET(0x1460B120)
#define GPONPOMLBHO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1460B0D0)
#define GPONPOMLBHO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1460B110)

inline static constexpr unsigned int GPONPOMLBHO___c_TypeDefinitionIndex = 83045;

class GPONPOMLBHO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GPONPOMLBHO___c_TypeDefinitionIndex)->GetStaticField(0x489C0);
	}
	static ::System::Func_2<::LLCDNGJDBDO*, ::System::Boolean>** StaticGet___9__1_0()
	{
		return (::System::Func_2<::LLCDNGJDBDO*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GPONPOMLBHO___c_TypeDefinitionIndex)->GetStaticField(0x489C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPONPOMLBHO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPONPOMLBHO___C__CTOR_OFFSET))(this);
	}

	::System::Boolean IDBDGCAPCOP(::LLCDNGJDBDO* OOFOCBNMLHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + GPONPOMLBHO___C_IDBDGCAPCOP_OFFSET))(this, OOFOCBNMLHG);
	}
};
