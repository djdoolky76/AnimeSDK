#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LIEHONKJPMA___C_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x12662F80)
#define LIEHONKJPMA___C_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x12662F70)
#define LIEHONKJPMA___C_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x12662F90)
#define LIEHONKJPMA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12662F20)
#define LIEHONKJPMA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12662F60)

inline static constexpr unsigned int LIEHONKJPMA___c_TypeDefinitionIndex = 92562;

class LIEHONKJPMA___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LIEHONKJPMA___c_TypeDefinitionIndex)->GetStaticField(0x49140);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LIEHONKJPMA___c_TypeDefinitionIndex)->GetStaticField(0x49148);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LIEHONKJPMA___c_TypeDefinitionIndex)->GetStaticField(0x49150);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LIEHONKJPMA___c_TypeDefinitionIndex)->GetStaticField(0x49158);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIEHONKJPMA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHONKJPMA___C__CTOR_OFFSET))(this);
	}

	::System::Boolean MJANKGPMLCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHONKJPMA___C_MJANKGPMLCA_OFFSET))(this);
	}

	::System::Boolean DHBEGCGNEJI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHONKJPMA___C_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHONKJPMA___C_PNHCFOHDKDE_OFFSET))(this);
	}
};
