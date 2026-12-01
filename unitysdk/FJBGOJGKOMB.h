#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGMBJPMDOPG.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class BMAGODKNEFJ;
namespace System { template <typename T> class Func_1; }

#define FJBGOJGKOMB_BBFJILADGGE_OFFSET UNITYSDK_OFFSET(0x12D5CF10)
#define FJBGOJGKOMB_GMCJEKDLFCN_OFFSET UNITYSDK_OFFSET(0x12D5CF60)
#define FJBGOJGKOMB__CTOR_OFFSET UNITYSDK_OFFSET(0x12D5CF00)

inline static constexpr unsigned int FJBGOJGKOMB_TypeDefinitionIndex = 91539;

class FJBGOJGKOMB : public ::OGMBJPMDOPG
{
public:
	::System::Void _ctor(::BMAGODKNEFJ* KKCCFIPCJHN, ::System::Func_1<::System::Boolean>* PBPFMBIEPID, ::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::System::Void(*)(::PVOID, ::BMAGODKNEFJ*, ::System::Func_1<::System::Boolean>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + FJBGOJGKOMB__CTOR_OFFSET))(this, KKCCFIPCJHN, PBPFMBIEPID, HPLJDHIECCI);
	}

	::System::Void BBFJILADGGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJBGOJGKOMB_BBFJILADGGE_OFFSET))(this);
	}

	::System::Void GMCJEKDLFCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJBGOJGKOMB_GMCJEKDLFCN_OFFSET))(this);
	}
};
