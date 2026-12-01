#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define FMHFPAJMHEM___C_GBKGIHHJHAC_OFFSET UNITYSDK_OFFSET(0x19881A10)
#define FMHFPAJMHEM___C_LFEBPEOMGMI_OFFSET UNITYSDK_OFFSET(0x19881A70)
#define FMHFPAJMHEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x198819C0)
#define FMHFPAJMHEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19881A00)

inline static constexpr unsigned int FMHFPAJMHEM___c_TypeDefinitionIndex = 81585;

class FMHFPAJMHEM___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>** StaticGet___9__4_0()
	{
		return (::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>**)Il2CppClass::FromTypeDefinitionIndex(FMHFPAJMHEM___c_TypeDefinitionIndex)->GetStaticField(0x3DC10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FMHFPAJMHEM___c_TypeDefinitionIndex)->GetStaticField(0x3DC18);
	}
	static ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>** StaticGet___9__4_1()
	{
		return (::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>**)Il2CppClass::FromTypeDefinitionIndex(FMHFPAJMHEM___c_TypeDefinitionIndex)->GetStaticField(0x3DC20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMHFPAJMHEM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM___C__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask GBKGIHHJHAC(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + FMHFPAJMHEM___C_GBKGIHHJHAC_OFFSET))(this, PJDJEOFHLGM);
	}

	::Cysharp::Threading::Tasks::UniTask LFEBPEOMGMI(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + FMHFPAJMHEM___C_LFEBPEOMGMI_OFFSET))(this, PJDJEOFHLGM);
	}
};
