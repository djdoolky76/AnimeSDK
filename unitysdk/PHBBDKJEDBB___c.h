#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define PHBBDKJEDBB___C_DHJPMBKDCDP_OFFSET UNITYSDK_OFFSET(0x1539C240)
#define PHBBDKJEDBB___C_JFEAGMIOIHD_OFFSET UNITYSDK_OFFSET(0x1539C1F0)
#define PHBBDKJEDBB___C_MIGHHNDHBKP_OFFSET UNITYSDK_OFFSET(0x1539C200)
#define PHBBDKJEDBB___C_PDFDGBNIKOO_OFFSET UNITYSDK_OFFSET(0x1539C250)
#define PHBBDKJEDBB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1539C1A0)
#define PHBBDKJEDBB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1539C1E0)

inline static constexpr unsigned int PHBBDKJEDBB___c_TypeDefinitionIndex = 53673;

class PHBBDKJEDBB___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__3_6()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PHBBDKJEDBB___c_TypeDefinitionIndex)->GetStaticField(0x4C640);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__3_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PHBBDKJEDBB___c_TypeDefinitionIndex)->GetStaticField(0x4C648);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PHBBDKJEDBB___c_TypeDefinitionIndex)->GetStaticField(0x4C650);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__3_13()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PHBBDKJEDBB___c_TypeDefinitionIndex)->GetStaticField(0x4C658);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__3_16()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PHBBDKJEDBB___c_TypeDefinitionIndex)->GetStaticField(0x4C660);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PHBBDKJEDBB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBBDKJEDBB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JFEAGMIOIHD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBBDKJEDBB___C_JFEAGMIOIHD_OFFSET))(this);
	}

	::System::String* MIGHHNDHBKP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBBDKJEDBB___C_MIGHHNDHBKP_OFFSET))(this);
	}

	::System::Boolean DHJPMBKDCDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBBDKJEDBB___C_DHJPMBKDCDP_OFFSET))(this);
	}

	::System::String* PDFDGBNIKOO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBBDKJEDBB___C_PDFDGBNIKOO_OFFSET))(this);
	}
};
