#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define JNBMKEANMEA___C_LLIPIDPJAGJ_OFFSET UNITYSDK_OFFSET(0x15B35530)
#define JNBMKEANMEA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B354E0)
#define JNBMKEANMEA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15B35520)

inline static constexpr unsigned int JNBMKEANMEA___c_TypeDefinitionIndex = 55518;

class JNBMKEANMEA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JNBMKEANMEA___c_TypeDefinitionIndex)->GetStaticField(0x34960);
	}
	static ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>** StaticGet___9__2_2()
	{
		return (::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>**)Il2CppClass::FromTypeDefinitionIndex(JNBMKEANMEA___c_TypeDefinitionIndex)->GetStaticField(0x34968);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNBMKEANMEA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBMKEANMEA___C__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask LLIPIDPJAGJ(::System::Threading::CancellationToken JILNPIIDAIN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + JNBMKEANMEA___C_LLIPIDPJAGJ_OFFSET))(this, JILNPIIDAIN);
	}
};
