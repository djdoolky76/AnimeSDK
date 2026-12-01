#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LLEPPOLOEBI___C_CMPFHHNOCJA_OFFSET UNITYSDK_OFFSET(0x13F58A10)
#define LLEPPOLOEBI___C_ONEEGFIEPLG_OFFSET UNITYSDK_OFFSET(0x13F58A00)
#define LLEPPOLOEBI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F589B0)
#define LLEPPOLOEBI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13F589F0)

inline static constexpr unsigned int LLEPPOLOEBI___c_TypeDefinitionIndex = 95930;

class LLEPPOLOEBI___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Single>** StaticGet___9__75_0()
	{
		return (::System::Func_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LLEPPOLOEBI___c_TypeDefinitionIndex)->GetStaticField(0x43030);
	}
	static ::System::Func_1<::System::Single>** StaticGet___9__74_0()
	{
		return (::System::Func_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LLEPPOLOEBI___c_TypeDefinitionIndex)->GetStaticField(0x43038);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LLEPPOLOEBI___c_TypeDefinitionIndex)->GetStaticField(0x43040);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLEPPOLOEBI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEPPOLOEBI___C__CTOR_OFFSET))(this);
	}

	::System::Single ONEEGFIEPLG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEPPOLOEBI___C_ONEEGFIEPLG_OFFSET))(this);
	}

	::System::Single CMPFHHNOCJA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEPPOLOEBI___C_CMPFHHNOCJA_OFFSET))(this);
	}
};
