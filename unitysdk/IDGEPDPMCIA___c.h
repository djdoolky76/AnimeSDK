#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define IDGEPDPMCIA___C_AJAHILLEGLD_OFFSET UNITYSDK_OFFSET(0x1A12C0A0)
#define IDGEPDPMCIA___C_GGHFNCCGLNC_OFFSET UNITYSDK_OFFSET(0x1A12BFB0)
#define IDGEPDPMCIA___C_OKAJJDMIFCP_OFFSET UNITYSDK_OFFSET(0x1A12BFA0)
#define IDGEPDPMCIA___C_OLPONDJKJIM_OFFSET UNITYSDK_OFFSET(0x1A12BE50)
#define IDGEPDPMCIA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A12BE00)
#define IDGEPDPMCIA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A12BE40)

inline static constexpr unsigned int IDGEPDPMCIA___c_TypeDefinitionIndex = 74861;

class IDGEPDPMCIA___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__15_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(IDGEPDPMCIA___c_TypeDefinitionIndex)->GetStaticField(0x468A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IDGEPDPMCIA___c_TypeDefinitionIndex)->GetStaticField(0x468A8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__15_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IDGEPDPMCIA___c_TypeDefinitionIndex)->GetStaticField(0x468B0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__15_1()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(IDGEPDPMCIA___c_TypeDefinitionIndex)->GetStaticField(0x468B8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__15_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IDGEPDPMCIA___c_TypeDefinitionIndex)->GetStaticField(0x468C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDGEPDPMCIA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGEPDPMCIA___C__CTOR_OFFSET))(this);
	}

	::System::Boolean OLPONDJKJIM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGEPDPMCIA___C_OLPONDJKJIM_OFFSET))(this);
	}

	::System::Boolean OKAJJDMIFCP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGEPDPMCIA___C_OKAJJDMIFCP_OFFSET))(this);
	}

	::System::String* GGHFNCCGLNC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGEPDPMCIA___C_GGHFNCCGLNC_OFFSET))(this);
	}

	::System::String* AJAHILLEGLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGEPDPMCIA___C_AJAHILLEGLD_OFFSET))(this);
	}
};
