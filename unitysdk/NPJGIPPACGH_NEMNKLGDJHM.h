#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class CAIFOLLFLEE;
namespace System { template <typename T> class Func_1; }
namespace System { template <typename T> class WeakReference_1; }

#define NPJGIPPACGH_NEMNKLGDJHM_DCLIGKNIDEH_OFFSET UNITYSDK_OFFSET(0x108CD7B0)
#define NPJGIPPACGH_NEMNKLGDJHM_INLFOAMLLAJ_OFFSET UNITYSDK_OFFSET(0x108CD3F0)
#define NPJGIPPACGH_NEMNKLGDJHM_JMLPFGOBFNH_OFFSET UNITYSDK_OFFSET(0x108CD4F0)
#define NPJGIPPACGH_NEMNKLGDJHM_MEOIBKGLFJN_OFFSET UNITYSDK_OFFSET(0x108CD650)
#define NPJGIPPACGH_NEMNKLGDJHM__CTOR_OFFSET UNITYSDK_OFFSET(0x108CD3E0)

inline static constexpr unsigned int NPJGIPPACGH_NEMNKLGDJHM_TypeDefinitionIndex = 64520;

class NPJGIPPACGH_NEMNKLGDJHM : public ::System::Object
{
public:
	::System::WeakReference_1<::CAIFOLLFLEE*>* KMJNCHEAMJJ; // 0x10
	::CAIFOLLFLEE* KJCFMBBONIM; // 0x18
	::System::Func_1<::System::Boolean>* CCGLIINOLOE; // 0x20
	::System::Func_1<::System::Boolean>* CDAAIFNAIMO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJGIPPACGH_NEMNKLGDJHM__CTOR_OFFSET))(this);
	}

	::System::Boolean INLFOAMLLAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJGIPPACGH_NEMNKLGDJHM_INLFOAMLLAJ_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask JMLPFGOBFNH(::System::Threading::CancellationToken OOFOCBNMLHG)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NPJGIPPACGH_NEMNKLGDJHM_JMLPFGOBFNH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Boolean MEOIBKGLFJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJGIPPACGH_NEMNKLGDJHM_MEOIBKGLFJN_OFFSET))(this);
	}

	::System::Void DCLIGKNIDEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJGIPPACGH_NEMNKLGDJHM_DCLIGKNIDEH_OFFSET))(this);
	}
};
