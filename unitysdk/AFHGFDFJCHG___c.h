#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AFHGFDFJCHG___C_HLMBCENMJCE_OFFSET UNITYSDK_OFFSET(0x15168EC0)
#define AFHGFDFJCHG___C_NJIGEJONLIA_OFFSET UNITYSDK_OFFSET(0x15168DF0)
#define AFHGFDFJCHG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15168DA0)
#define AFHGFDFJCHG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15168DE0)

inline static constexpr unsigned int AFHGFDFJCHG___c_TypeDefinitionIndex = 84518;

class AFHGFDFJCHG___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__8_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(AFHGFDFJCHG___c_TypeDefinitionIndex)->GetStaticField(0x4C9F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AFHGFDFJCHG___c_TypeDefinitionIndex)->GetStaticField(0x4C9F8);
	}
	static ::System::Action** StaticGet___9__8_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(AFHGFDFJCHG___c_TypeDefinitionIndex)->GetStaticField(0x4CA00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFHGFDFJCHG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHGFDFJCHG___C__CTOR_OFFSET))(this);
	}

	::System::Void NJIGEJONLIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHGFDFJCHG___C_NJIGEJONLIA_OFFSET))(this);
	}

	::System::Void HLMBCENMJCE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHGFDFJCHG___C_HLMBCENMJCE_OFFSET))(this);
	}
};
