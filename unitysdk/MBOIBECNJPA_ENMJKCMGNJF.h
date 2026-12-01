#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCJCPKACCKP.h"
#include "unitysdk/OANOMDCDOIK.h"
#include "unitysdk/System/ValueType.h"

class FNEKJGADKKP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MBOIBECNJPA_ENMJKCMGNJF_FKHKGKLMEKA_OFFSET UNITYSDK_OFFSET(0x7E5450)

inline static constexpr unsigned int MBOIBECNJPA_ENMJKCMGNJF_TypeDefinitionIndex = 67976;

struct alignas(8) MBOIBECNJPA_ENMJKCMGNJF
{
	::System::Int32 HHAEGEKPDKE; // 0x10
	::MCJCPKACCKP IHCFEIHCAIH; // 0x14
	::System::Int32 POFCNIANFLP; // 0x18
	::OANOMDCDOIK BDOFFHALNHO; // 0x1C
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::OANOMDCDOIK>* PCPFJCJECKB; // 0x28
	::System::UInt64 JNJDMOLGBOD; // 0x30

	::FNEKJGADKKP* FKHKGKLMEKA()
	{
		return ((::FNEKJGADKKP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOIBECNJPA_ENMJKCMGNJF_FKHKGKLMEKA_OFFSET))(this);
	}
};
