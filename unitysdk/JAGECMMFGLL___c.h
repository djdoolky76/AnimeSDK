#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JAGECMMFGLL___C_DCIMKGALJOO_OFFSET UNITYSDK_OFFSET(0x1CB738C0)
#define JAGECMMFGLL___C_FJCJEGJHIGB_OFFSET UNITYSDK_OFFSET(0x1CB738D0)
#define JAGECMMFGLL___C_GAFKAEDPPOI_OFFSET UNITYSDK_OFFSET(0x1CB738E0)
#define JAGECMMFGLL___C_JMHCHJFJDIM_OFFSET UNITYSDK_OFFSET(0x1CB738B0)
#define JAGECMMFGLL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB73860)
#define JAGECMMFGLL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB738A0)

inline static constexpr unsigned int JAGECMMFGLL___c_TypeDefinitionIndex = 45319;

class JAGECMMFGLL___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__14_19()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JAGECMMFGLL___c_TypeDefinitionIndex)->GetStaticField(0x4B180);
	}
	static ::System::Action** StaticGet___9__14_5()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JAGECMMFGLL___c_TypeDefinitionIndex)->GetStaticField(0x4B188);
	}
	static ::System::Action** StaticGet___9__14_13()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JAGECMMFGLL___c_TypeDefinitionIndex)->GetStaticField(0x4B190);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JAGECMMFGLL___c_TypeDefinitionIndex)->GetStaticField(0x4B198);
	}
	static ::System::Action** StaticGet___9__13_4()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JAGECMMFGLL___c_TypeDefinitionIndex)->GetStaticField(0x4B1A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAGECMMFGLL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL___C__CTOR_OFFSET))(this);
	}

	::System::Void JMHCHJFJDIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL___C_JMHCHJFJDIM_OFFSET))(this);
	}

	::System::Void DCIMKGALJOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL___C_DCIMKGALJOO_OFFSET))(this);
	}

	::System::Void FJCJEGJHIGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL___C_FJCJEGJHIGB_OFFSET))(this);
	}

	::System::Void GAFKAEDPPOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL___C_GAFKAEDPPOI_OFFSET))(this);
	}
};
