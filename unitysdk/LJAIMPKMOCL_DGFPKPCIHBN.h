#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define LJAIMPKMOCL_DGFPKPCIHBN_DDHMLPJLIGA_OFFSET UNITYSDK_OFFSET(0x12E56C60)
#define LJAIMPKMOCL_DGFPKPCIHBN_EGMKFNMFMHB_OFFSET UNITYSDK_OFFSET(0x12E56C30)
#define LJAIMPKMOCL_DGFPKPCIHBN__CTOR_OFFSET UNITYSDK_OFFSET(0x12E56C20)

inline static constexpr unsigned int LJAIMPKMOCL_DGFPKPCIHBN_TypeDefinitionIndex = 45399;

class LJAIMPKMOCL_DGFPKPCIHBN : public ::System::Object
{
public:
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* KECDAHCJIAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_DGFPKPCIHBN__CTOR_OFFSET))(this);
	}

	::System::Void EGMKFNMFMHB(::System::Int32 NNMAHHHEGNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_DGFPKPCIHBN_EGMKFNMFMHB_OFFSET))(this, NNMAHHHEGNE);
	}

	::System::Void DDHMLPJLIGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_DGFPKPCIHBN_DDHMLPJLIGA_OFFSET))(this);
	}
};
