#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define ECKCFDKFGJD___C_LNNLAFDDJPO_OFFSET UNITYSDK_OFFSET(0x1443E940)
#define ECKCFDKFGJD___C_MHDPNHIJEKO_OFFSET UNITYSDK_OFFSET(0x1443E810)
#define ECKCFDKFGJD___C_NCMNCJJBEJP_OFFSET UNITYSDK_OFFSET(0x1443E5C0)
#define ECKCFDKFGJD___C_OECMEHHJIGO_OFFSET UNITYSDK_OFFSET(0x1443E7B0)
#define ECKCFDKFGJD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1443E570)
#define ECKCFDKFGJD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1443E5B0)

inline static constexpr unsigned int ECKCFDKFGJD___c_TypeDefinitionIndex = 59192;

class ECKCFDKFGJD___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::String*, ::GILMMOMHFOJ>** StaticGet___9__40_0()
	{
		return (::System::Func_2<::System::String*, ::GILMMOMHFOJ>**)Il2CppClass::FromTypeDefinitionIndex(ECKCFDKFGJD___c_TypeDefinitionIndex)->GetStaticField(0x33270);
	}
	static ::System::Action** StaticGet___9__28_4()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ECKCFDKFGJD___c_TypeDefinitionIndex)->GetStaticField(0x33278);
	}
	static ::System::Action** StaticGet___9__28_5()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ECKCFDKFGJD___c_TypeDefinitionIndex)->GetStaticField(0x33280);
	}
	static ::System::Action** StaticGet___9__28_3()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ECKCFDKFGJD___c_TypeDefinitionIndex)->GetStaticField(0x33288);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ECKCFDKFGJD___c_TypeDefinitionIndex)->GetStaticField(0x33290);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECKCFDKFGJD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKCFDKFGJD___C__CTOR_OFFSET))(this);
	}

	::System::Void NCMNCJJBEJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKCFDKFGJD___C_NCMNCJJBEJP_OFFSET))(this);
	}

	::GILMMOMHFOJ OECMEHHJIGO(::System::String* AONNLBOJDED)
	{
		return ((::GILMMOMHFOJ(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ECKCFDKFGJD___C_OECMEHHJIGO_OFFSET))(this, AONNLBOJDED);
	}

	::System::Void MHDPNHIJEKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKCFDKFGJD___C_MHDPNHIJEKO_OFFSET))(this);
	}

	::System::Void LNNLAFDDJPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKCFDKFGJD___C_LNNLAFDDJPO_OFFSET))(this);
	}
};
