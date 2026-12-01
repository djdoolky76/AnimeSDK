#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LAKJJFINJKA___C_CDHCCGBGJMP_OFFSET UNITYSDK_OFFSET(0x12647DC0)
#define LAKJJFINJKA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12647D70)
#define LAKJJFINJKA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12647DB0)

inline static constexpr unsigned int LAKJJFINJKA___c_TypeDefinitionIndex = 44527;

class LAKJJFINJKA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LAKJJFINJKA___c_TypeDefinitionIndex)->GetStaticField(0x34CC0);
	}
	static ::System::Action** StaticGet___9__10_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(LAKJJFINJKA___c_TypeDefinitionIndex)->GetStaticField(0x34CC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LAKJJFINJKA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAKJJFINJKA___C__CTOR_OFFSET))(this);
	}

	::System::Void CDHCCGBGJMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAKJJFINJKA___C_CDHCCGBGJMP_OFFSET))(this);
	}
};
