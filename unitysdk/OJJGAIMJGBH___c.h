#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define OJJGAIMJGBH___C_LLIPIDPJAGJ_OFFSET UNITYSDK_OFFSET(0x1D858210)
#define OJJGAIMJGBH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D8581C0)
#define OJJGAIMJGBH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D858200)

inline static constexpr unsigned int OJJGAIMJGBH___c_TypeDefinitionIndex = 69850;

class OJJGAIMJGBH___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>** StaticGet___9__2_2()
	{
		return (::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>**)Il2CppClass::FromTypeDefinitionIndex(OJJGAIMJGBH___c_TypeDefinitionIndex)->GetStaticField(0x42B20);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OJJGAIMJGBH___c_TypeDefinitionIndex)->GetStaticField(0x42B28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJJGAIMJGBH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJGAIMJGBH___C__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask LLIPIDPJAGJ(::System::Threading::CancellationToken JILNPIIDAIN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OJJGAIMJGBH___C_LLIPIDPJAGJ_OFFSET))(this, JILNPIIDAIN);
	}
};
