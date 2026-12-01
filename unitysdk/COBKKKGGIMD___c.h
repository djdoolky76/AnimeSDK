#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define COBKKKGGIMD___C_OGPKLBFKMGN_OFFSET UNITYSDK_OFFSET(0x18F79610)
#define COBKKKGGIMD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F795C0)
#define COBKKKGGIMD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18F79600)

inline static constexpr unsigned int COBKKKGGIMD___c_TypeDefinitionIndex = 54196;

class COBKKKGGIMD___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(COBKKKGGIMD___c_TypeDefinitionIndex)->GetStaticField(0x32D70);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(COBKKKGGIMD___c_TypeDefinitionIndex)->GetStaticField(0x32D78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COBKKKGGIMD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COBKKKGGIMD___C__CTOR_OFFSET))(this);
	}

	::System::Boolean OGPKLBFKMGN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COBKKKGGIMD___C_OGPKLBFKMGN_OFFSET))(this);
	}
};
