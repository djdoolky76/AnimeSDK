#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class SceneSoundPolygonData; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define AADHJCJNLEG___C_EJFMDHGBBHA_OFFSET UNITYSDK_OFFSET(0x136CFD70)
#define AADHJCJNLEG___C_FKFNKIMEMKL_OFFSET UNITYSDK_OFFSET(0x136CFDD0)
#define AADHJCJNLEG___C_LMOOPLHEHOF_OFFSET UNITYSDK_OFFSET(0x136CFBC0)
#define AADHJCJNLEG___C_NKMMLDGDENE_OFFSET UNITYSDK_OFFSET(0x136CFC80)
#define AADHJCJNLEG___C_OLENPLHHIBC_OFFSET UNITYSDK_OFFSET(0x136CFC20)
#define AADHJCJNLEG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x136CFB70)
#define AADHJCJNLEG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x136CFBB0)

inline static constexpr unsigned int AADHJCJNLEG___c_TypeDefinitionIndex = 44951;

class AADHJCJNLEG___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::UInt32>** StaticGet___9__71_1()
	{
		return (::System::Action_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AADHJCJNLEG___c_TypeDefinitionIndex)->GetStaticField(0x40590);
	}
	static ::System::Action_1<::System::UInt32>** StaticGet___9__71_0()
	{
		return (::System::Action_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AADHJCJNLEG___c_TypeDefinitionIndex)->GetStaticField(0x40598);
	}
	static ::System::Action_1<::System::String*>** StaticGet___9__67_1()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AADHJCJNLEG___c_TypeDefinitionIndex)->GetStaticField(0x405A0);
	}
	static ::System::Action_1<::System::String*>** StaticGet___9__67_0()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AADHJCJNLEG___c_TypeDefinitionIndex)->GetStaticField(0x405A8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AADHJCJNLEG___c_TypeDefinitionIndex)->GetStaticField(0x405B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AADHJCJNLEG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG___C__CTOR_OFFSET))(this);
	}

	::System::Void LMOOPLHEHOF(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AADHJCJNLEG___C_LMOOPLHEHOF_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Int32 OLENPLHHIBC(::System::ValueTuple_2<::System::Single, ::MoleMole::SceneSoundPolygonData*> PCFDCCAFEGO, ::System::ValueTuple_2<::System::Single, ::MoleMole::SceneSoundPolygonData*> MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Single, ::MoleMole::SceneSoundPolygonData*>, ::System::ValueTuple_2<::System::Single, ::MoleMole::SceneSoundPolygonData*>))((::PBYTE)hIl2Cpp + AADHJCJNLEG___C_OLENPLHHIBC_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void NKMMLDGDENE(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AADHJCJNLEG___C_NKMMLDGDENE_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void EJFMDHGBBHA(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AADHJCJNLEG___C_EJFMDHGBBHA_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void FKFNKIMEMKL(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AADHJCJNLEG___C_FKFNKIMEMKL_OFFSET))(this, NPEBDKCKMOI);
	}
};
