#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
namespace System { template <typename T1, typename T2> class Func_2; }

#define KJOEKLFDDLH___C_HNIMCNOMAMA_OFFSET UNITYSDK_OFFSET(0x14AE7D40)
#define KJOEKLFDDLH___C_MEHGCPDCKEK_OFFSET UNITYSDK_OFFSET(0x14AE7D70)
#define KJOEKLFDDLH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AE7CF0)
#define KJOEKLFDDLH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE7D30)

inline static constexpr unsigned int KJOEKLFDDLH___c_TypeDefinitionIndex = 65979;

class KJOEKLFDDLH___c : public ::System::Object
{
public:
	static ::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>** StaticGet___9__2_1()
	{
		return (::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KJOEKLFDDLH___c_TypeDefinitionIndex)->GetStaticField(0x4DDD0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KJOEKLFDDLH___c_TypeDefinitionIndex)->GetStaticField(0x4DDD8);
	}
	static ::System::Func_2<::OMAEGAOCBAK*, ::System::Boolean>** StaticGet___9__2_0()
	{
		return (::System::Func_2<::OMAEGAOCBAK*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KJOEKLFDDLH___c_TypeDefinitionIndex)->GetStaticField(0x4DDE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJOEKLFDDLH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOEKLFDDLH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HNIMCNOMAMA(::OMAEGAOCBAK* NLIGAOIEMNM)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + KJOEKLFDDLH___C_HNIMCNOMAMA_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Boolean MEHGCPDCKEK(::OMAEGAOCBAK* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + KJOEKLFDDLH___C_MEHGCPDCKEK_OFFSET))(this, NLIGAOIEMNM);
	}
};
