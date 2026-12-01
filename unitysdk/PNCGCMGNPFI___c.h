#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HEKEPJOBMBJ;
namespace System { template <typename T1, typename T2> class Func_2; }

#define PNCGCMGNPFI___C_HKMHMHFGJOF_OFFSET UNITYSDK_OFFSET(0x1F95C670)
#define PNCGCMGNPFI___C_PKEBACMBKBG_OFFSET UNITYSDK_OFFSET(0x1F95C710)
#define PNCGCMGNPFI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F95C620)
#define PNCGCMGNPFI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F95C660)

inline static constexpr unsigned int PNCGCMGNPFI___c_TypeDefinitionIndex = 59742;

class PNCGCMGNPFI___c : public ::System::Object
{
public:
	static ::System::Func_2<::HEKEPJOBMBJ*, ::System::Single>** StaticGet___9__8_0()
	{
		return (::System::Func_2<::HEKEPJOBMBJ*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(PNCGCMGNPFI___c_TypeDefinitionIndex)->GetStaticField(0x4E990);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PNCGCMGNPFI___c_TypeDefinitionIndex)->GetStaticField(0x4E998);
	}
	static ::System::Func_2<::HEKEPJOBMBJ*, ::System::Single>** StaticGet___9__7_0()
	{
		return (::System::Func_2<::HEKEPJOBMBJ*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(PNCGCMGNPFI___c_TypeDefinitionIndex)->GetStaticField(0x4E9A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNCGCMGNPFI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNCGCMGNPFI___C__CTOR_OFFSET))(this);
	}

	::System::Single HKMHMHFGJOF(::HEKEPJOBMBJ* DHBCEFOMCDL)
	{
		return ((::System::Single(*)(::PVOID, ::HEKEPJOBMBJ*))((::PBYTE)hIl2Cpp + PNCGCMGNPFI___C_HKMHMHFGJOF_OFFSET))(this, DHBCEFOMCDL);
	}

	::System::Single PKEBACMBKBG(::HEKEPJOBMBJ* DHBCEFOMCDL)
	{
		return ((::System::Single(*)(::PVOID, ::HEKEPJOBMBJ*))((::PBYTE)hIl2Cpp + PNCGCMGNPFI___C_PKEBACMBKBG_OFFSET))(this, DHBCEFOMCDL);
	}
};
