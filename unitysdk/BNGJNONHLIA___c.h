#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define BNGJNONHLIA___C_EHJPEJFDBFP_OFFSET UNITYSDK_OFFSET(0x18353A10)
#define BNGJNONHLIA___C_FCEGJODAIEG_OFFSET UNITYSDK_OFFSET(0x18353810)
#define BNGJNONHLIA___C_LEIBLOHKEHK_OFFSET UNITYSDK_OFFSET(0x183538E0)
#define BNGJNONHLIA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x183537C0)
#define BNGJNONHLIA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18353800)

inline static constexpr unsigned int BNGJNONHLIA___c_TypeDefinitionIndex = 60876;

class BNGJNONHLIA___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::JCLOKDEPJPI*>** StaticGet___9__11_4()
	{
		return (::System::Func_2<::System::Int32, ::JCLOKDEPJPI*>**)Il2CppClass::FromTypeDefinitionIndex(BNGJNONHLIA___c_TypeDefinitionIndex)->GetStaticField(0x4A790);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__11_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BNGJNONHLIA___c_TypeDefinitionIndex)->GetStaticField(0x4A798);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BNGJNONHLIA___c_TypeDefinitionIndex)->GetStaticField(0x4A7A0);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__11_0()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(BNGJNONHLIA___c_TypeDefinitionIndex)->GetStaticField(0x4A7A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNGJNONHLIA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGJNONHLIA___C__CTOR_OFFSET))(this);
	}

	::System::Void FCEGJODAIEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGJNONHLIA___C_FCEGJODAIEG_OFFSET))(this);
	}

	::System::Boolean LEIBLOHKEHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGJNONHLIA___C_LEIBLOHKEHK_OFFSET))(this);
	}

	::JCLOKDEPJPI* EHJPEJFDBFP(::System::Int32 IGDADEKCFMG)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNGJNONHLIA___C_EHJPEJFDBFP_OFFSET))(this, IGDADEKCFMG);
	}
};
