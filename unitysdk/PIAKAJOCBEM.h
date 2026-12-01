#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPDINLMFBHN.h"
#include "unitysdk/MOLEEDNAOAJ.h"
#include "unitysdk/PGPNJLGBBLH.h"
#include "unitysdk/System/ValueType.h"

class LINLABBKLKA;
class PHAAANMNDLB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PIAKAJOCBEM__CTOR_OFFSET UNITYSDK_OFFSET(0xA17C40)

inline static constexpr unsigned int PIAKAJOCBEM_TypeDefinitionIndex = 99175;

struct alignas(8) PIAKAJOCBEM
{
	::CPDINLMFBHN KHLGBBCGAAP; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 MAIHFMOONFM; // 0x18
	::PGPNJLGBBLH BGNHJMGMFAD; // 0x20
	::System::Byte _padding1[0x4];
	::System::Collections::Generic::List_1<::PHAAANMNDLB*>* GKFPDGEGBKD; // 0x30
	::LINLABBKLKA* LJCBHDIOOEK; // 0x38
	::MOLEEDNAOAJ NALFIEDHNLK; // 0x40

	::System::Void _ctor(::CPDINLMFBHN EDLHIBBHHIK, ::System::UInt64 HJCGMCBJIIM, ::System::Collections::Generic::List_1<::PHAAANMNDLB*>* MLIOFJLAHLE, ::LINLABBKLKA* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::CPDINLMFBHN, ::System::UInt64, ::System::Collections::Generic::List_1<::PHAAANMNDLB*>*, ::LINLABBKLKA*))((::PBYTE)hIl2Cpp + PIAKAJOCBEM__CTOR_OFFSET))(this, EDLHIBBHHIK, HJCGMCBJIIM, MLIOFJLAHLE, HBJOMBHDEDL);
	}
};
