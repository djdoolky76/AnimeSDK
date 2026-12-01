#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define NGLEGAHFEKO___C_HIHGLLABPLN_OFFSET UNITYSDK_OFFSET(0x11EEC3A0)
#define NGLEGAHFEKO___C_NGGNNAJACFG_OFFSET UNITYSDK_OFFSET(0x11EEC310)
#define NGLEGAHFEKO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11EEC2C0)
#define NGLEGAHFEKO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEC300)

inline static constexpr unsigned int NGLEGAHFEKO___c_TypeDefinitionIndex = 70733;

class NGLEGAHFEKO___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NGLEGAHFEKO___c_TypeDefinitionIndex)->GetStaticField(0x37FC0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NGLEGAHFEKO___c_TypeDefinitionIndex)->GetStaticField(0x37FC8);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__6_1()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(NGLEGAHFEKO___c_TypeDefinitionIndex)->GetStaticField(0x37FD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGLEGAHFEKO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLEGAHFEKO___C__CTOR_OFFSET))(this);
	}

	::System::Void NGGNNAJACFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLEGAHFEKO___C_NGGNNAJACFG_OFFSET))(this);
	}

	::System::Boolean HIHGLLABPLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLEGAHFEKO___C_HIHGLLABPLN_OFFSET))(this);
	}
};
