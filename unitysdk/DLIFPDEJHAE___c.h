#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define DLIFPDEJHAE___C_NNAAKAOLAKH_OFFSET UNITYSDK_OFFSET(0x1AE90090)
#define DLIFPDEJHAE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AE90040)
#define DLIFPDEJHAE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE90080)

inline static constexpr unsigned int DLIFPDEJHAE___c_TypeDefinitionIndex = 39727;

class DLIFPDEJHAE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DLIFPDEJHAE___c_TypeDefinitionIndex)->GetStaticField(0x46230);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__5_0()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(DLIFPDEJHAE___c_TypeDefinitionIndex)->GetStaticField(0x46238);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLIFPDEJHAE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIFPDEJHAE___C__CTOR_OFFSET))(this);
	}

	::System::Void NNAAKAOLAKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIFPDEJHAE___C_NNAAKAOLAKH_OFFSET))(this);
	}
};
