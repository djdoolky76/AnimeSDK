#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CKKKMCIJOOC___C_LCCPJLFLOAF_OFFSET UNITYSDK_OFFSET(0x15E8CD80)
#define CKKKMCIJOOC___C_PCFNMIFAPHF_OFFSET UNITYSDK_OFFSET(0x15E8CD70)
#define CKKKMCIJOOC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E8CD20)
#define CKKKMCIJOOC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15E8CD60)

inline static constexpr unsigned int CKKKMCIJOOC___c_TypeDefinitionIndex = 45233;

class CKKKMCIJOOC___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__7_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CKKKMCIJOOC___c_TypeDefinitionIndex)->GetStaticField(0x483D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CKKKMCIJOOC___c_TypeDefinitionIndex)->GetStaticField(0x483D8);
	}
	static ::System::Action** StaticGet___9__9_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CKKKMCIJOOC___c_TypeDefinitionIndex)->GetStaticField(0x483E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CKKKMCIJOOC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKKMCIJOOC___C__CTOR_OFFSET))(this);
	}

	::System::Void PCFNMIFAPHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKKMCIJOOC___C_PCFNMIFAPHF_OFFSET))(this);
	}

	::System::Void LCCPJLFLOAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKKMCIJOOC___C_LCCPJLFLOAF_OFFSET))(this);
	}
};
