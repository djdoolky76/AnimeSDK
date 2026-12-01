#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABCBPDCPBIA_CAONGBNDAIA.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define EMJLECBLLFF___C_FNMPEAMNDOB_OFFSET UNITYSDK_OFFSET(0x19F42640)
#define EMJLECBLLFF___C_FPAOAJPNFNL_OFFSET UNITYSDK_OFFSET(0x19F425D0)
#define EMJLECBLLFF___C_JMDEPJNHJBE_OFFSET UNITYSDK_OFFSET(0x19F42540)
#define EMJLECBLLFF___C_KBGNPOJNIMK_OFFSET UNITYSDK_OFFSET(0x19F42530)
#define EMJLECBLLFF___C_OHGPMBBOGCJ_OFFSET UNITYSDK_OFFSET(0x19F42630)
#define EMJLECBLLFF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19F424E0)
#define EMJLECBLLFF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19F42520)

inline static constexpr unsigned int EMJLECBLLFF___c_TypeDefinitionIndex = 74137;

class EMJLECBLLFF___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__58_1()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(EMJLECBLLFF___c_TypeDefinitionIndex)->GetStaticField(0x50590);
	}
	static ::System::Func_1<::System::Object*>** StaticGet___9__58_18()
	{
		return (::System::Func_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EMJLECBLLFF___c_TypeDefinitionIndex)->GetStaticField(0x50598);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EMJLECBLLFF___c_TypeDefinitionIndex)->GetStaticField(0x505A0);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__58_0()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(EMJLECBLLFF___c_TypeDefinitionIndex)->GetStaticField(0x505A8);
	}
	static ::System::Func_1<::System::Object*>** StaticGet___9__58_9()
	{
		return (::System::Func_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EMJLECBLLFF___c_TypeDefinitionIndex)->GetStaticField(0x505B0);
	}
	static ::System::Func_2<::System::Int32, ::System::String*>** StaticGet___9__58_12()
	{
		return (::System::Func_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(EMJLECBLLFF___c_TypeDefinitionIndex)->GetStaticField(0x505B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EMJLECBLLFF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJLECBLLFF___C__CTOR_OFFSET))(this);
	}

	::ABCBPDCPBIA_CAONGBNDAIA KBGNPOJNIMK()
	{
		return ((::ABCBPDCPBIA_CAONGBNDAIA(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJLECBLLFF___C_KBGNPOJNIMK_OFFSET))(this);
	}

	::System::Void JMDEPJNHJBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJLECBLLFF___C_JMDEPJNHJBE_OFFSET))(this);
	}

	::System::String* FPAOAJPNFNL(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMJLECBLLFF___C_FPAOAJPNFNL_OFFSET))(this, IGDADEKCFMG);
	}

	::ABCBPDCPBIA_CAONGBNDAIA OHGPMBBOGCJ()
	{
		return ((::ABCBPDCPBIA_CAONGBNDAIA(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJLECBLLFF___C_OHGPMBBOGCJ_OFFSET))(this);
	}

	::System::Void FNMPEAMNDOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJLECBLLFF___C_FNMPEAMNDOB_OFFSET))(this);
	}
};
