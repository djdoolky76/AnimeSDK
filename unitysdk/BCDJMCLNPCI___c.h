#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define BCDJMCLNPCI___C_BHIOFFPLCLH_OFFSET UNITYSDK_OFFSET(0x13728440)
#define BCDJMCLNPCI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x137283F0)
#define BCDJMCLNPCI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13728430)

inline static constexpr unsigned int BCDJMCLNPCI___c_TypeDefinitionIndex = 39752;

class BCDJMCLNPCI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BCDJMCLNPCI___c_TypeDefinitionIndex)->GetStaticField(0x407F0);
	}
	static ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>** StaticGet___9__1_0()
	{
		return (::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>**)Il2CppClass::FromTypeDefinitionIndex(BCDJMCLNPCI___c_TypeDefinitionIndex)->GetStaticField(0x407F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCDJMCLNPCI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDJMCLNPCI___C__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask BHIOFFPLCLH(::System::Threading::CancellationToken OOFOCBNMLHG)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BCDJMCLNPCI___C_BHIOFFPLCLH_OFFSET))(this, OOFOCBNMLHG);
	}
};
