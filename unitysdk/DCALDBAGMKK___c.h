#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIBCDNNFOOC;
namespace System { template <typename T1, typename T2> class Func_2; }

#define DCALDBAGMKK___C_GENHAEDFOAB_OFFSET UNITYSDK_OFFSET(0x1764A3E0)
#define DCALDBAGMKK___C_HOBGKAFNJEC_OFFSET UNITYSDK_OFFSET(0x1764A3C0)
#define DCALDBAGMKK___C_JDKAIDCBGNI_OFFSET UNITYSDK_OFFSET(0x1764A3A0)
#define DCALDBAGMKK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1764A350)
#define DCALDBAGMKK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1764A390)

inline static constexpr unsigned int DCALDBAGMKK___c_TypeDefinitionIndex = 77532;

class DCALDBAGMKK___c : public ::System::Object
{
public:
	static ::System::Func_2<::AIBCDNNFOOC*, ::System::Int64>** StaticGet___9__26_2()
	{
		return (::System::Func_2<::AIBCDNNFOOC*, ::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(DCALDBAGMKK___c_TypeDefinitionIndex)->GetStaticField(0x40AC0);
	}
	static ::System::Func_2<::AIBCDNNFOOC*, ::System::Int64>** StaticGet___9__26_1()
	{
		return (::System::Func_2<::AIBCDNNFOOC*, ::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(DCALDBAGMKK___c_TypeDefinitionIndex)->GetStaticField(0x40AC8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DCALDBAGMKK___c_TypeDefinitionIndex)->GetStaticField(0x40AD0);
	}
	static ::System::Func_2<::AIBCDNNFOOC*, ::System::Int64>** StaticGet___9__26_0()
	{
		return (::System::Func_2<::AIBCDNNFOOC*, ::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(DCALDBAGMKK___c_TypeDefinitionIndex)->GetStaticField(0x40AD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCALDBAGMKK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCALDBAGMKK___C__CTOR_OFFSET))(this);
	}

	::System::Int64 JDKAIDCBGNI(::AIBCDNNFOOC* EHFMEBFEKIL)
	{
		return ((::System::Int64(*)(::PVOID, ::AIBCDNNFOOC*))((::PBYTE)hIl2Cpp + DCALDBAGMKK___C_JDKAIDCBGNI_OFFSET))(this, EHFMEBFEKIL);
	}

	::System::Int64 HOBGKAFNJEC(::AIBCDNNFOOC* EHFMEBFEKIL)
	{
		return ((::System::Int64(*)(::PVOID, ::AIBCDNNFOOC*))((::PBYTE)hIl2Cpp + DCALDBAGMKK___C_HOBGKAFNJEC_OFFSET))(this, EHFMEBFEKIL);
	}

	::System::Int64 GENHAEDFOAB(::AIBCDNNFOOC* EHFMEBFEKIL)
	{
		return ((::System::Int64(*)(::PVOID, ::AIBCDNNFOOC*))((::PBYTE)hIl2Cpp + DCALDBAGMKK___C_GENHAEDFOAB_OFFSET))(this, EHFMEBFEKIL);
	}
};
