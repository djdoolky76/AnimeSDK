#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NOKCFODFCMJ;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define LNJOMACHPLP___C_AFNKBPGIHGD_OFFSET UNITYSDK_OFFSET(0x1AFD73B0)
#define LNJOMACHPLP___C_CHBBHKCOJJG_OFFSET UNITYSDK_OFFSET(0x1AFD73A0)
#define LNJOMACHPLP___C_HGEBBNIBGGH_OFFSET UNITYSDK_OFFSET(0x1AFD7350)
#define LNJOMACHPLP___C_PBBOFKKBJCM_OFFSET UNITYSDK_OFFSET(0x1AFD7360)
#define LNJOMACHPLP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AFD7300)
#define LNJOMACHPLP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFD7340)

inline static constexpr unsigned int LNJOMACHPLP___c_TypeDefinitionIndex = 54135;

class LNJOMACHPLP___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__42_14()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LNJOMACHPLP___c_TypeDefinitionIndex)->GetStaticField(0x3EC90);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__42_17()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(LNJOMACHPLP___c_TypeDefinitionIndex)->GetStaticField(0x3EC98);
	}
	static ::System::Func_2<::System::UInt32, ::System::Int32>** StaticGet___9__41_9()
	{
		return (::System::Func_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LNJOMACHPLP___c_TypeDefinitionIndex)->GetStaticField(0x3ECA0);
	}
	static ::System::Action_1<::NOKCFODFCMJ*>** StaticGet___9__42_23()
	{
		return (::System::Action_1<::NOKCFODFCMJ*>**)Il2CppClass::FromTypeDefinitionIndex(LNJOMACHPLP___c_TypeDefinitionIndex)->GetStaticField(0x3ECA8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LNJOMACHPLP___c_TypeDefinitionIndex)->GetStaticField(0x3ECB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNJOMACHPLP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJOMACHPLP___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HGEBBNIBGGH(::System::UInt32 CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LNJOMACHPLP___C_HGEBBNIBGGH_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::String* PBBOFKKBJCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJOMACHPLP___C_PBBOFKKBJCM_OFFSET))(this);
	}

	::System::Void CHBBHKCOJJG(::NOKCFODFCMJ* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::NOKCFODFCMJ*))((::PBYTE)hIl2Cpp + LNJOMACHPLP___C_CHBBHKCOJJG_OFFSET))(this, MCEDDBJIHHF);
	}

	::System::Void AFNKBPGIHGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJOMACHPLP___C_AFNKBPGIHGD_OFFSET))(this);
	}
};
