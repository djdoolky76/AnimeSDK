#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MPIJBDBCBAJ;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MMIMGGBDPOF___C_CMMNMPKJNKH_OFFSET UNITYSDK_OFFSET(0x15EC5DC0)
#define MMIMGGBDPOF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15EC5D70)
#define MMIMGGBDPOF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC5DB0)

inline static constexpr unsigned int MMIMGGBDPOF___c_TypeDefinitionIndex = 62726;

class MMIMGGBDPOF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MMIMGGBDPOF___c_TypeDefinitionIndex)->GetStaticField(0x41990);
	}
	static ::System::Func_2<::MPIJBDBCBAJ*, ::System::Int32>** StaticGet___9__14_0()
	{
		return (::System::Func_2<::MPIJBDBCBAJ*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MMIMGGBDPOF___c_TypeDefinitionIndex)->GetStaticField(0x41998);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMIMGGBDPOF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMIMGGBDPOF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CMMNMPKJNKH(::MPIJBDBCBAJ* FMFNCMCILOL)
	{
		return ((::System::Int32(*)(::PVOID, ::MPIJBDBCBAJ*))((::PBYTE)hIl2Cpp + MMIMGGBDPOF___C_CMMNMPKJNKH_OFFSET))(this, FMFNCMCILOL);
	}
};
