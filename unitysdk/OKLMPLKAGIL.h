#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class NLKGFAJPEEL;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class String; }

#define OKLMPLKAGIL_BPOIOHCHGDJ_OFFSET UNITYSDK_OFFSET(0x7A4C40)
#define OKLMPLKAGIL_DILCEKLMNPF_OFFSET UNITYSDK_OFFSET(0x7A4CA0)
#define OKLMPLKAGIL_FPOBGGLAIBM_OFFSET UNITYSDK_OFFSET(0x7A4B50)
#define OKLMPLKAGIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x143E72F0)

inline static constexpr unsigned int OKLMPLKAGIL_TypeDefinitionIndex = 52590;

struct alignas(8) OKLMPLKAGIL
{
	static ::System::String** StaticGet_HGEAJBENFFN()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(OKLMPLKAGIL_TypeDefinitionIndex)->GetStaticField(0x4A2B0);
	}
	::System::Boolean BALGIHDMHBL; // 0x10
	::System::Byte _padding0[0x7];
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x18
	::NLKGFAJPEEL* EEMMJIIDEIO; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKLMPLKAGIL__CCTOR_OFFSET))();
	}

	::Cysharp::Threading::Tasks::UniTask FPOBGGLAIBM(::System::String* DBGODLAFBDF, ::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OKLMPLKAGIL_FPOBGGLAIBM_OFFSET))(this, DBGODLAFBDF, HPLJDHIECCI);
	}

	::System::Void BPOIOHCHGDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLMPLKAGIL_BPOIOHCHGDJ_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask DILCEKLMNPF(::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OKLMPLKAGIL_DILCEKLMNPF_OFFSET))(this, HPLJDHIECCI);
	}
};
