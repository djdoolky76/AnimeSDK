#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHFDLDAIEGB;
namespace System { template <typename T1, typename T2> class Func_2; }

#define NHBDBMHJDCI___C_ANLKPNDLODK_OFFSET UNITYSDK_OFFSET(0x15215E90)
#define NHBDBMHJDCI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15215E40)
#define NHBDBMHJDCI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15215E80)

inline static constexpr unsigned int NHBDBMHJDCI___c_TypeDefinitionIndex = 88096;

class NHBDBMHJDCI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NHBDBMHJDCI___c_TypeDefinitionIndex)->GetStaticField(0x3C690);
	}
	static ::System::Func_2<::GHFDLDAIEGB*, ::System::Int32>** StaticGet___9__55_1()
	{
		return (::System::Func_2<::GHFDLDAIEGB*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NHBDBMHJDCI___c_TypeDefinitionIndex)->GetStaticField(0x3C698);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHBDBMHJDCI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBDBMHJDCI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 ANLKPNDLODK(::GHFDLDAIEGB* NLIGAOIEMNM)
	{
		return ((::System::Int32(*)(::PVOID, ::GHFDLDAIEGB*))((::PBYTE)hIl2Cpp + NHBDBMHJDCI___C_ANLKPNDLODK_OFFSET))(this, NLIGAOIEMNM);
	}
};
