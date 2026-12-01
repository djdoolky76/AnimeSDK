#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class LMGGLOONBLI;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MMHPLHBCPAL___C_BPKKKGOBEHC_OFFSET UNITYSDK_OFFSET(0x144E2990)
#define MMHPLHBCPAL___C_GAHDNBLKIFN_OFFSET UNITYSDK_OFFSET(0x144E2A10)
#define MMHPLHBCPAL___C_MPPHCFFEMGC_OFFSET UNITYSDK_OFFSET(0x144E29A0)
#define MMHPLHBCPAL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x144E2940)
#define MMHPLHBCPAL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x144E2980)

inline static constexpr unsigned int MMHPLHBCPAL___c_TypeDefinitionIndex = 61921;

class MMHPLHBCPAL___c : public ::System::Object
{
public:
	static ::LMGGLOONBLI** StaticGet___9__3_0()
	{
		return (::LMGGLOONBLI**)Il2CppClass::FromTypeDefinitionIndex(MMHPLHBCPAL___c_TypeDefinitionIndex)->GetStaticField(0x3B840);
	}
	static ::System::Func_2<::LMGGLOONBLI*, ::System::Boolean>** StaticGet___9__13_0()
	{
		return (::System::Func_2<::LMGGLOONBLI*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MMHPLHBCPAL___c_TypeDefinitionIndex)->GetStaticField(0x3B848);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MMHPLHBCPAL___c_TypeDefinitionIndex)->GetStaticField(0x3B850);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMHPLHBCPAL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHPLHBCPAL___C__CTOR_OFFSET))(this);
	}

	::System::Boolean BPKKKGOBEHC(::LMGGLOONBLI* MCNEKGJFPEL)
	{
		return ((::System::Boolean(*)(::PVOID, ::LMGGLOONBLI*))((::PBYTE)hIl2Cpp + MMHPLHBCPAL___C_BPKKKGOBEHC_OFFSET))(this, MCNEKGJFPEL);
	}

	::Cysharp::Threading::Tasks::UniTask MPPHCFFEMGC(::System::Threading::CancellationToken OOFOCBNMLHG)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MMHPLHBCPAL___C_MPPHCFFEMGC_OFFSET))(this, OOFOCBNMLHG);
	}

	::Cysharp::Threading::Tasks::UniTask GAHDNBLKIFN(::System::Threading::CancellationToken FLJGCBJCAHN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MMHPLHBCPAL___C_GAHDNBLKIFN_OFFSET))(this, FLJGCBJCAHN);
	}
};
