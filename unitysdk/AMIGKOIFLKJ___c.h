#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define AMIGKOIFLKJ___C_IHEEBMNPFLP_OFFSET UNITYSDK_OFFSET(0x179C32F0)
#define AMIGKOIFLKJ___C_LKCHDBMIKOE_OFFSET UNITYSDK_OFFSET(0x179C3230)
#define AMIGKOIFLKJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x179C31E0)
#define AMIGKOIFLKJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x179C3220)

inline static constexpr unsigned int AMIGKOIFLKJ___c_TypeDefinitionIndex = 66887;

class AMIGKOIFLKJ___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__12_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AMIGKOIFLKJ___c_TypeDefinitionIndex)->GetStaticField(0x3D3D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AMIGKOIFLKJ___c_TypeDefinitionIndex)->GetStaticField(0x3D3D8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__14_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AMIGKOIFLKJ___c_TypeDefinitionIndex)->GetStaticField(0x3D3E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMIGKOIFLKJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIGKOIFLKJ___C__CTOR_OFFSET))(this);
	}

	::System::Boolean LKCHDBMIKOE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIGKOIFLKJ___C_LKCHDBMIKOE_OFFSET))(this);
	}

	::System::Boolean IHEEBMNPFLP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIGKOIFLKJ___C_IHEEBMNPFLP_OFFSET))(this);
	}
};
