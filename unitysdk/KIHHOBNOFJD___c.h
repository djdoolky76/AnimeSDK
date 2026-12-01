#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define KIHHOBNOFJD___C_CGKFLGALAAE_OFFSET UNITYSDK_OFFSET(0x18F44150)
#define KIHHOBNOFJD___C_CJMGKKLKDIC_OFFSET UNITYSDK_OFFSET(0x18F442F0)
#define KIHHOBNOFJD___C_HFHLIJLDICH_OFFSET UNITYSDK_OFFSET(0x18F446E0)
#define KIHHOBNOFJD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F44100)
#define KIHHOBNOFJD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18F44140)

inline static constexpr unsigned int KIHHOBNOFJD___c_TypeDefinitionIndex = 64362;

class KIHHOBNOFJD___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::DateTime>** StaticGet___9__25_4()
	{
		return (::System::Func_1<::System::DateTime>**)Il2CppClass::FromTypeDefinitionIndex(KIHHOBNOFJD___c_TypeDefinitionIndex)->GetStaticField(0x41630);
	}
	static ::System::Action_1<::System::Int32>** StaticGet___9__25_13()
	{
		return (::System::Action_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KIHHOBNOFJD___c_TypeDefinitionIndex)->GetStaticField(0x41638);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KIHHOBNOFJD___c_TypeDefinitionIndex)->GetStaticField(0x41640);
	}
	static ::System::Func_1<::MoleMole::UIControllerContextBase*>** StaticGet___9__25_11()
	{
		return (::System::Func_1<::MoleMole::UIControllerContextBase*>**)Il2CppClass::FromTypeDefinitionIndex(KIHHOBNOFJD___c_TypeDefinitionIndex)->GetStaticField(0x41648);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIHHOBNOFJD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHHOBNOFJD___C__CTOR_OFFSET))(this);
	}

	::System::DateTime CGKFLGALAAE()
	{
		return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHHOBNOFJD___C_CGKFLGALAAE_OFFSET))(this);
	}

	::System::Void CJMGKKLKDIC(::System::Int32 NNMAHHHEGNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIHHOBNOFJD___C_CJMGKKLKDIC_OFFSET))(this, NNMAHHHEGNE);
	}

	::MoleMole::UIControllerContextBase* HFHLIJLDICH()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHHOBNOFJD___C_HFHLIJLDICH_OFFSET))(this);
	}
};
