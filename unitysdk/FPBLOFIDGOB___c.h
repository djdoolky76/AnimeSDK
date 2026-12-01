#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define FPBLOFIDGOB___C_ODCMLKGDJGK_OFFSET UNITYSDK_OFFSET(0x1406C140)
#define FPBLOFIDGOB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1406C0F0)
#define FPBLOFIDGOB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1406C130)

inline static constexpr unsigned int FPBLOFIDGOB___c_TypeDefinitionIndex = 87585;

class FPBLOFIDGOB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FPBLOFIDGOB___c_TypeDefinitionIndex)->GetStaticField(0x33780);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__5_7()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FPBLOFIDGOB___c_TypeDefinitionIndex)->GetStaticField(0x33788);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPBLOFIDGOB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBLOFIDGOB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ODCMLKGDJGK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBLOFIDGOB___C_ODCMLKGDJGK_OFFSET))(this);
	}
};
