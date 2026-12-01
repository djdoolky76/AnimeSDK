#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JIOGCOEKJAM___C_FPMEEFOBEAO_OFFSET UNITYSDK_OFFSET(0x19C47150)
#define JIOGCOEKJAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C47100)
#define JIOGCOEKJAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19C47140)

inline static constexpr unsigned int JIOGCOEKJAM___c_TypeDefinitionIndex = 52471;

class JIOGCOEKJAM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JIOGCOEKJAM___c_TypeDefinitionIndex)->GetStaticField(0x414D0);
	}
	static ::System::Action** StaticGet___9__6_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JIOGCOEKJAM___c_TypeDefinitionIndex)->GetStaticField(0x414D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIOGCOEKJAM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOGCOEKJAM___C__CTOR_OFFSET))(this);
	}

	::System::Void FPMEEFOBEAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOGCOEKJAM___C_FPMEEFOBEAO_OFFSET))(this);
	}
};
