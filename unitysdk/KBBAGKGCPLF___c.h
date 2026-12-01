#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KBBAGKGCPLF___C_NHFKMOBJDJD_OFFSET UNITYSDK_OFFSET(0x19EF7F90)
#define KBBAGKGCPLF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19EF7F40)
#define KBBAGKGCPLF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19EF7F80)

inline static constexpr unsigned int KBBAGKGCPLF___c_TypeDefinitionIndex = 79658;

class KBBAGKGCPLF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KBBAGKGCPLF___c_TypeDefinitionIndex)->GetStaticField(0x54190);
	}
	static ::System::Action** StaticGet___9__1_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KBBAGKGCPLF___c_TypeDefinitionIndex)->GetStaticField(0x54198);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBBAGKGCPLF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBAGKGCPLF___C__CTOR_OFFSET))(this);
	}

	::System::Void NHFKMOBJDJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBAGKGCPLF___C_NHFKMOBJDJD_OFFSET))(this);
	}
};
