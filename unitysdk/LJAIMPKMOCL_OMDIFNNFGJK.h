#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define LJAIMPKMOCL_OMDIFNNFGJK_BLCNLIIMPGL_OFFSET UNITYSDK_OFFSET(0x14DBE8E0)
#define LJAIMPKMOCL_OMDIFNNFGJK_NCHBOMONJKL_OFFSET UNITYSDK_OFFSET(0x14DBE8A0)
#define LJAIMPKMOCL_OMDIFNNFGJK__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBE890)

inline static constexpr unsigned int LJAIMPKMOCL_OMDIFNNFGJK_TypeDefinitionIndex = 45378;

class LJAIMPKMOCL_OMDIFNNFGJK : public ::System::Object
{
public:
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* KECDAHCJIAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_OMDIFNNFGJK__CTOR_OFFSET))(this);
	}

	::System::Void NCHBOMONJKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_OMDIFNNFGJK_NCHBOMONJKL_OFFSET))(this);
	}

	::System::Void BLCNLIIMPGL(::System::Int32 NNMAHHHEGNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_OMDIFNNFGJK_BLCNLIIMPGL_OFFSET))(this, NNMAHHHEGNE);
	}
};
