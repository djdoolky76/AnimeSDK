#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KBKPFACDDHK;
namespace System { template <typename T> class Comparison_1; }

#define MNCLICPPCHJ___C_OCBCPPHPJMJ_OFFSET UNITYSDK_OFFSET(0x177334F0)
#define MNCLICPPCHJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x177334A0)
#define MNCLICPPCHJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x177334E0)

inline static constexpr unsigned int MNCLICPPCHJ___c_TypeDefinitionIndex = 13984;

class MNCLICPPCHJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MNCLICPPCHJ___c_TypeDefinitionIndex)->GetStaticField(0x7980);
	}
	static ::System::Comparison_1<::KBKPFACDDHK*>** StaticGet___9__19_0()
	{
		return (::System::Comparison_1<::KBKPFACDDHK*>**)Il2CppClass::FromTypeDefinitionIndex(MNCLICPPCHJ___c_TypeDefinitionIndex)->GetStaticField(0x7988);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNCLICPPCHJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCLICPPCHJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 OCBCPPHPJMJ(::KBKPFACDDHK* PCFDCCAFEGO, ::KBKPFACDDHK* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::KBKPFACDDHK*, ::KBKPFACDDHK*))((::PBYTE)hIl2Cpp + MNCLICPPCHJ___C_OCBCPPHPJMJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
