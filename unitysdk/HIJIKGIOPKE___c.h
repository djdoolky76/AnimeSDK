#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define HIJIKGIOPKE___C_ABMNLBOODOE_OFFSET UNITYSDK_OFFSET(0x19CD44E0)
#define HIJIKGIOPKE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19CD4490)
#define HIJIKGIOPKE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19CD44D0)

inline static constexpr unsigned int HIJIKGIOPKE___c_TypeDefinitionIndex = 81032;

class HIJIKGIOPKE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HIJIKGIOPKE___c_TypeDefinitionIndex)->GetStaticField(0x3DF70);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__8_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HIJIKGIOPKE___c_TypeDefinitionIndex)->GetStaticField(0x3DF78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIJIKGIOPKE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJIKGIOPKE___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ABMNLBOODOE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJIKGIOPKE___C_ABMNLBOODOE_OFFSET))(this);
	}
};
