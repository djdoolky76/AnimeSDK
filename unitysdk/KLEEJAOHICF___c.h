#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KLEEJAOHICF___C_FKGONPCLIJE_OFFSET UNITYSDK_OFFSET(0x17F42CA0)
#define KLEEJAOHICF___C_MBGFDOFHHAK_OFFSET UNITYSDK_OFFSET(0x17F42D70)
#define KLEEJAOHICF___C_PCJMCEOLDDF_OFFSET UNITYSDK_OFFSET(0x17F42E40)
#define KLEEJAOHICF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F42C50)
#define KLEEJAOHICF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17F42C90)

inline static constexpr unsigned int KLEEJAOHICF___c_TypeDefinitionIndex = 56164;

class KLEEJAOHICF___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__62_4()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KLEEJAOHICF___c_TypeDefinitionIndex)->GetStaticField(0x3EA60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KLEEJAOHICF___c_TypeDefinitionIndex)->GetStaticField(0x3EA68);
	}
	static ::System::Action** StaticGet___9__62_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KLEEJAOHICF___c_TypeDefinitionIndex)->GetStaticField(0x3EA70);
	}
	static ::System::Action** StaticGet___9__61_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KLEEJAOHICF___c_TypeDefinitionIndex)->GetStaticField(0x3EA78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLEEJAOHICF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEEJAOHICF___C__CTOR_OFFSET))(this);
	}

	::System::Void FKGONPCLIJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEEJAOHICF___C_FKGONPCLIJE_OFFSET))(this);
	}

	::System::Void MBGFDOFHHAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEEJAOHICF___C_MBGFDOFHHAK_OFFSET))(this);
	}

	::System::Void PCJMCEOLDDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEEJAOHICF___C_PCJMCEOLDDF_OFFSET))(this);
	}
};
