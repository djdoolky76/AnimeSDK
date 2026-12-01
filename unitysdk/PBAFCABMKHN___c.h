#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define PBAFCABMKHN___C_HCPFBIBJAMH_OFFSET UNITYSDK_OFFSET(0x1C5E45A0)
#define PBAFCABMKHN___C_LEIBLOHKEHK_OFFSET UNITYSDK_OFFSET(0x1C5E45B0)
#define PBAFCABMKHN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C5E4550)
#define PBAFCABMKHN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5E4590)

inline static constexpr unsigned int PBAFCABMKHN___c_TypeDefinitionIndex = 52458;

class PBAFCABMKHN___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__11_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PBAFCABMKHN___c_TypeDefinitionIndex)->GetStaticField(0x42BC0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__11_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PBAFCABMKHN___c_TypeDefinitionIndex)->GetStaticField(0x42BC8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PBAFCABMKHN___c_TypeDefinitionIndex)->GetStaticField(0x42BD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBAFCABMKHN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAFCABMKHN___C__CTOR_OFFSET))(this);
	}

	::System::Boolean HCPFBIBJAMH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAFCABMKHN___C_HCPFBIBJAMH_OFFSET))(this);
	}

	::System::Boolean LEIBLOHKEHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAFCABMKHN___C_LEIBLOHKEHK_OFFSET))(this);
	}
};
