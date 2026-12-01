#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PFDCDMJJHHI___C_BCPALLMDPMG_OFFSET UNITYSDK_OFFSET(0x1CF19620)
#define PFDCDMJJHHI___C_JNAMFOGLAAO_OFFSET UNITYSDK_OFFSET(0x1CF19560)
#define PFDCDMJJHHI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF19510)
#define PFDCDMJJHHI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF19550)

inline static constexpr unsigned int PFDCDMJJHHI___c_TypeDefinitionIndex = 85441;

class PFDCDMJJHHI___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__5_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PFDCDMJJHHI___c_TypeDefinitionIndex)->GetStaticField(0x3CDB0);
	}
	static ::System::Action** StaticGet___9__6_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PFDCDMJJHHI___c_TypeDefinitionIndex)->GetStaticField(0x3CDB8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PFDCDMJJHHI___c_TypeDefinitionIndex)->GetStaticField(0x3CDC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFDCDMJJHHI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDCDMJJHHI___C__CTOR_OFFSET))(this);
	}

	::System::Void JNAMFOGLAAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDCDMJJHHI___C_JNAMFOGLAAO_OFFSET))(this);
	}

	::System::Void BCPALLMDPMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDCDMJJHHI___C_BCPALLMDPMG_OFFSET))(this);
	}
};
