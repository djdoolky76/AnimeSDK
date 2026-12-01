#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LENBJKDCHBD___C_AANOJLOGIFN_OFFSET UNITYSDK_OFFSET(0x135E40E0)
#define LENBJKDCHBD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x135E4090)
#define LENBJKDCHBD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x135E40D0)

inline static constexpr unsigned int LENBJKDCHBD___c_TypeDefinitionIndex = 48435;

class LENBJKDCHBD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LENBJKDCHBD___c_TypeDefinitionIndex)->GetStaticField(0x41710);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__57_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LENBJKDCHBD___c_TypeDefinitionIndex)->GetStaticField(0x41718);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LENBJKDCHBD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LENBJKDCHBD___C__CTOR_OFFSET))(this);
	}

	::System::Boolean AANOJLOGIFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LENBJKDCHBD___C_AANOJLOGIFN_OFFSET))(this);
	}
};
