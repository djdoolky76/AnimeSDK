#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define FBMIELMDHKF___C_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x17D22150)
#define FBMIELMDHKF___C_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x17D216B0)
#define FBMIELMDHKF___C_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x17D21CB0)
#define FBMIELMDHKF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17D21660)
#define FBMIELMDHKF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17D216A0)

inline static constexpr unsigned int FBMIELMDHKF___c_TypeDefinitionIndex = 75487;

class FBMIELMDHKF___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__1_3()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(FBMIELMDHKF___c_TypeDefinitionIndex)->GetStaticField(0x53EE0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FBMIELMDHKF___c_TypeDefinitionIndex)->GetStaticField(0x53EE8);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__1_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FBMIELMDHKF___c_TypeDefinitionIndex)->GetStaticField(0x53EF0);
	}
	static ::System::Func_1<::MoleMole::UIControllerContextBase*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::MoleMole::UIControllerContextBase*>**)Il2CppClass::FromTypeDefinitionIndex(FBMIELMDHKF___c_TypeDefinitionIndex)->GetStaticField(0x53EF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBMIELMDHKF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMIELMDHKF___C__CTOR_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* FDHHAKKGFEH()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMIELMDHKF___C_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Void MJANKGPMLCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMIELMDHKF___C_MJANKGPMLCA_OFFSET))(this);
	}

	::System::String* DHBEGCGNEJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMIELMDHKF___C_DHBEGCGNEJI_OFFSET))(this);
	}
};
