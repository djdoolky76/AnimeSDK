#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLEAAMOGFFL.h"
#include "unitysdk/KKHGDABCJIC.h"
#include "unitysdk/NHEGLOPLKPK.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

#define LABIDKIMIBP_EXECUTE_OFFSET UNITYSDK_OFFSET(0x737430)
#define LABIDKIMIBP_LNBIFPPPJMI_OFFSET UNITYSDK_OFFSET(0x126405F0)

inline static constexpr unsigned int LABIDKIMIBP_TypeDefinitionIndex = 91839;

struct alignas(8) LABIDKIMIBP
{
	::Unity::Collections::NativeArray_1<::KKHGDABCJIC> GMGLADDCAGH; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::BLEAAMOGFFL> DEFGOMIBBJF; // 0x20
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::NHEGLOPLKPK> AOLHKFIKNEE; // 0x30
	::System::Byte _padding2[0x8];
	::System::Single IHAACAGPFPB; // 0x40

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LABIDKIMIBP_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}

	static ::System::Boolean LNBIFPPPJMI(::NHEGLOPLKPK& LIEPLBBIADL, ::NHEGLOPLKPK& OOFHMOCPCIL)
	{
		return ((::System::Boolean(*)(::NHEGLOPLKPK&, ::NHEGLOPLKPK&))((::PBYTE)hIl2Cpp + LABIDKIMIBP_LNBIFPPPJMI_OFFSET))(LIEPLBBIADL, OOFHMOCPCIL);
	}
};
