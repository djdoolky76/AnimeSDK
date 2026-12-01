#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class OFEDIENOONM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BLOHNFOKGKC_DFAMJLAFHDL_OFFSET UNITYSDK_OFFSET(0x786680)

inline static constexpr unsigned int BLOHNFOKGKC_TypeDefinitionIndex = 60139;

struct alignas(8) BLOHNFOKGKC
{
	::System::Int32 BJONGNCKIHM; // 0x10
	::System::Int32 GDHLHADOAEP; // 0x14
	::System::Single ACOIHFFODCF; // 0x18
	::System::Single OBFMDAMMGMH; // 0x1C
	::OFEDIENOONM* LCOABMJFCJE; // 0x20
	::System::Collections::Generic::List_1<::OFEDIENOONM*>* GAKJJEFGPNG; // 0x28

	::System::Void DFAMJLAFHDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOHNFOKGKC_DFAMJLAFHDL_OFFSET))(this);
	}
};
