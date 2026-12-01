#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define MGLBLPFBLCG___C_JBFHAALIMOB_OFFSET UNITYSDK_OFFSET(0x15E9AE40)
#define MGLBLPFBLCG___C_KIECIOLPGNE_OFFSET UNITYSDK_OFFSET(0x15E9AD70)
#define MGLBLPFBLCG___C_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x15E9AD20)
#define MGLBLPFBLCG___C_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x15E9AD60)
#define MGLBLPFBLCG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E9ACD0)
#define MGLBLPFBLCG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15E9AD10)

inline static constexpr unsigned int MGLBLPFBLCG___c_TypeDefinitionIndex = 66043;

class MGLBLPFBLCG___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MGLBLPFBLCG___c_TypeDefinitionIndex)->GetStaticField(0x418F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MGLBLPFBLCG___c_TypeDefinitionIndex)->GetStaticField(0x418F8);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__1_9()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(MGLBLPFBLCG___c_TypeDefinitionIndex)->GetStaticField(0x41900);
	}
	static ::System::Func_1<::UnityEngine::Events::UnityAction*>** StaticGet___9__1_4()
	{
		return (::System::Func_1<::UnityEngine::Events::UnityAction*>**)Il2CppClass::FromTypeDefinitionIndex(MGLBLPFBLCG___c_TypeDefinitionIndex)->GetStaticField(0x41908);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__1_3()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MGLBLPFBLCG___c_TypeDefinitionIndex)->GetStaticField(0x41910);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGLBLPFBLCG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLBLPFBLCG___C__CTOR_OFFSET))(this);
	}

	::System::String* MJANKGPMLCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLBLPFBLCG___C_MJANKGPMLCA_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLBLPFBLCG___C_PNHCFOHDKDE_OFFSET))(this);
	}

	::UnityEngine::Events::UnityAction* KIECIOLPGNE()
	{
		return ((::UnityEngine::Events::UnityAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLBLPFBLCG___C_KIECIOLPGNE_OFFSET))(this);
	}

	::System::Void JBFHAALIMOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLBLPFBLCG___C_JBFHAALIMOB_OFFSET))(this);
	}
};
