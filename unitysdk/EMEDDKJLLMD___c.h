#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define EMEDDKJLLMD___C_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x1710EDE0)
#define EMEDDKJLLMD___C_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x1710EDD0)
#define EMEDDKJLLMD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1710ED80)
#define EMEDDKJLLMD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1710EDC0)

inline static constexpr unsigned int EMEDDKJLLMD___c_TypeDefinitionIndex = 80074;

class EMEDDKJLLMD___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(EMEDDKJLLMD___c_TypeDefinitionIndex)->GetStaticField(0x54CE0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(EMEDDKJLLMD___c_TypeDefinitionIndex)->GetStaticField(0x54CE8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EMEDDKJLLMD___c_TypeDefinitionIndex)->GetStaticField(0x54CF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EMEDDKJLLMD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEDDKJLLMD___C__CTOR_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEDDKJLLMD___C_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::Boolean FDHHAKKGFEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEDDKJLLMD___C_FDHHAKKGFEH_OFFSET))(this);
	}
};
