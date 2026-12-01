#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define JCCGGLKNICG___C_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x165B6650)
#define JCCGGLKNICG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x165B6600)
#define JCCGGLKNICG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x165B6640)

inline static constexpr unsigned int JCCGGLKNICG___c_TypeDefinitionIndex = 63485;

class JCCGGLKNICG___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JCCGGLKNICG___c_TypeDefinitionIndex)->GetStaticField(0x44130);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JCCGGLKNICG___c_TypeDefinitionIndex)->GetStaticField(0x44138);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCCGGLKNICG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCGGLKNICG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCGGLKNICG___C_PNHCFOHDKDE_OFFSET))(this);
	}
};
