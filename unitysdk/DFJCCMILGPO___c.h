#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKKPCJJIEAM;
namespace System { template <typename T1, typename T2> class Func_2; }

#define DFJCCMILGPO___C_GHCKBFKOMAA_OFFSET UNITYSDK_OFFSET(0x18F9B6F0)
#define DFJCCMILGPO___C_IGCKAOGGFFC_OFFSET UNITYSDK_OFFSET(0x18F9B720)
#define DFJCCMILGPO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F9B6A0)
#define DFJCCMILGPO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18F9B6E0)

inline static constexpr unsigned int DFJCCMILGPO___c_TypeDefinitionIndex = 77382;

class DFJCCMILGPO___c : public ::System::Object
{
public:
	static ::System::Func_2<::JKKPCJJIEAM*, ::System::Boolean>** StaticGet___9__0_0()
	{
		return (::System::Func_2<::JKKPCJJIEAM*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DFJCCMILGPO___c_TypeDefinitionIndex)->GetStaticField(0x32FF0);
	}
	static ::System::Func_2<::JKKPCJJIEAM*, ::System::Int64>** StaticGet___9__1_0()
	{
		return (::System::Func_2<::JKKPCJJIEAM*, ::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(DFJCCMILGPO___c_TypeDefinitionIndex)->GetStaticField(0x32FF8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DFJCCMILGPO___c_TypeDefinitionIndex)->GetStaticField(0x33000);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFJCCMILGPO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJCCMILGPO___C__CTOR_OFFSET))(this);
	}

	::System::Int64 GHCKBFKOMAA(::JKKPCJJIEAM* KMNMBHBFMAD)
	{
		return ((::System::Int64(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + DFJCCMILGPO___C_GHCKBFKOMAA_OFFSET))(this, KMNMBHBFMAD);
	}

	::System::Boolean IGCKAOGGFFC(::JKKPCJJIEAM* KMNMBHBFMAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + DFJCCMILGPO___C_IGCKAOGGFFC_OFFSET))(this, KMNMBHBFMAD);
	}
};
