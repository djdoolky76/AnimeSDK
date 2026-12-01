#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define DILMBGFHJBH___C_CGPALJGIHHO_OFFSET UNITYSDK_OFFSET(0x13AF81D0)
#define DILMBGFHJBH___C_NPJGEFCLOHF_OFFSET UNITYSDK_OFFSET(0x13AF81C0)
#define DILMBGFHJBH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13AF8170)
#define DILMBGFHJBH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13AF81B0)

inline static constexpr unsigned int DILMBGFHJBH___c_TypeDefinitionIndex = 76134;

class DILMBGFHJBH___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__26_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DILMBGFHJBH___c_TypeDefinitionIndex)->GetStaticField(0x39DC0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DILMBGFHJBH___c_TypeDefinitionIndex)->GetStaticField(0x39DC8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__26_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DILMBGFHJBH___c_TypeDefinitionIndex)->GetStaticField(0x39DD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DILMBGFHJBH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DILMBGFHJBH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NPJGEFCLOHF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DILMBGFHJBH___C_NPJGEFCLOHF_OFFSET))(this);
	}

	::System::Boolean CGPALJGIHHO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DILMBGFHJBH___C_CGPALJGIHHO_OFFSET))(this);
	}
};
