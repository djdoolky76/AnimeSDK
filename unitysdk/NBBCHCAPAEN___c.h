#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define NBBCHCAPAEN___C_BHIOFFPLCLH_OFFSET UNITYSDK_OFFSET(0x1B1E6AA0)
#define NBBCHCAPAEN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B1E6A50)
#define NBBCHCAPAEN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1E6A90)

inline static constexpr unsigned int NBBCHCAPAEN___c_TypeDefinitionIndex = 66588;

class NBBCHCAPAEN___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>** StaticGet___9__1_0()
	{
		return (::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>**)Il2CppClass::FromTypeDefinitionIndex(NBBCHCAPAEN___c_TypeDefinitionIndex)->GetStaticField(0x49EA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NBBCHCAPAEN___c_TypeDefinitionIndex)->GetStaticField(0x49EA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBBCHCAPAEN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBCHCAPAEN___C__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask BHIOFFPLCLH(::System::Threading::CancellationToken OOFOCBNMLHG)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NBBCHCAPAEN___C_BHIOFFPLCLH_OFFSET))(this, OOFOCBNMLHG);
	}
};
