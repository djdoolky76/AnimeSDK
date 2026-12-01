#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define OHAGGEDEBEL___C_GPNCMIIAHNK_OFFSET UNITYSDK_OFFSET(0x149FF000)
#define OHAGGEDEBEL___C_LNLDKBAACJO_OFFSET UNITYSDK_OFFSET(0x149FF020)
#define OHAGGEDEBEL___C_MJEALDKGMLN_OFFSET UNITYSDK_OFFSET(0x149FF010)
#define OHAGGEDEBEL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x149FEFB0)
#define OHAGGEDEBEL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x149FEFF0)

inline static constexpr unsigned int OHAGGEDEBEL___c_TypeDefinitionIndex = 79450;

class OHAGGEDEBEL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OHAGGEDEBEL___c_TypeDefinitionIndex)->GetStaticField(0x3CB00);
	}
	static ::System::Action** StaticGet___9__30_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OHAGGEDEBEL___c_TypeDefinitionIndex)->GetStaticField(0x3CB08);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__32_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(OHAGGEDEBEL___c_TypeDefinitionIndex)->GetStaticField(0x3CB10);
	}
	static ::System::Action** StaticGet___9__30_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OHAGGEDEBEL___c_TypeDefinitionIndex)->GetStaticField(0x3CB18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHAGGEDEBEL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAGGEDEBEL___C__CTOR_OFFSET))(this);
	}

	::System::Void GPNCMIIAHNK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAGGEDEBEL___C_GPNCMIIAHNK_OFFSET))(this);
	}

	::System::Boolean MJEALDKGMLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAGGEDEBEL___C_MJEALDKGMLN_OFFSET))(this);
	}

	::System::Void LNLDKBAACJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAGGEDEBEL___C_LNLDKBAACJO_OFFSET))(this);
	}
};
