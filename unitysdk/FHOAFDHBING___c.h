#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KHKIAKKLBDF;
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }

#define FHOAFDHBING___C_CFIEDDHOLLG_OFFSET UNITYSDK_OFFSET(0x1734ECA0)
#define FHOAFDHBING___C_IAOKMLOMOOA_OFFSET UNITYSDK_OFFSET(0x1734EC90)
#define FHOAFDHBING___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1734EC40)
#define FHOAFDHBING___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1734EC80)

inline static constexpr unsigned int FHOAFDHBING___c_TypeDefinitionIndex = 93201;

class FHOAFDHBING___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__18_12()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FHOAFDHBING___c_TypeDefinitionIndex)->GetStaticField(0x4AB50);
	}
	static ::System::Comparison_1<::KHKIAKKLBDF*>** StaticGet___9__36_0()
	{
		return (::System::Comparison_1<::KHKIAKKLBDF*>**)Il2CppClass::FromTypeDefinitionIndex(FHOAFDHBING___c_TypeDefinitionIndex)->GetStaticField(0x4AB58);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FHOAFDHBING___c_TypeDefinitionIndex)->GetStaticField(0x4AB60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHOAFDHBING___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHOAFDHBING___C__CTOR_OFFSET))(this);
	}

	::System::Boolean IAOKMLOMOOA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHOAFDHBING___C_IAOKMLOMOOA_OFFSET))(this);
	}

	::System::Int32 CFIEDDHOLLG(::KHKIAKKLBDF* GOGJODBCPHH, ::KHKIAKKLBDF* LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::KHKIAKKLBDF*, ::KHKIAKKLBDF*))((::PBYTE)hIl2Cpp + FHOAFDHBING___C_CFIEDDHOLLG_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
