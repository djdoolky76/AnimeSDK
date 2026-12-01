#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define PMGIAIGAJBH___C_JJCFBGNLCFH_OFFSET UNITYSDK_OFFSET(0x1CF306F0)
#define PMGIAIGAJBH___C_OGPKLBFKMGN_OFFSET UNITYSDK_OFFSET(0x1CF306E0)
#define PMGIAIGAJBH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF30690)
#define PMGIAIGAJBH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF306D0)

inline static constexpr unsigned int PMGIAIGAJBH___c_TypeDefinitionIndex = 74431;

class PMGIAIGAJBH___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PMGIAIGAJBH___c_TypeDefinitionIndex)->GetStaticField(0x458B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PMGIAIGAJBH___c_TypeDefinitionIndex)->GetStaticField(0x458B8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PMGIAIGAJBH___c_TypeDefinitionIndex)->GetStaticField(0x458C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PMGIAIGAJBH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGIAIGAJBH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean OGPKLBFKMGN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGIAIGAJBH___C_OGPKLBFKMGN_OFFSET))(this);
	}

	::System::Boolean JJCFBGNLCFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGIAIGAJBH___C_JJCFBGNLCFH_OFFSET))(this);
	}
};
