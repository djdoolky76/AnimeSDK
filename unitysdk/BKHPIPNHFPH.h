#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"
#include "unitysdk/PGPNJLGBBLH.h"

class KLDBKFBNAMH;

#define BKHPIPNHFPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C3060)

inline static constexpr unsigned int BKHPIPNHFPH_TypeDefinitionIndex = 97267;

class BKHPIPNHFPH : public ::MHBPLIIMEOP
{
public:
	::KLDBKFBNAMH* LLNPFFFGNPE; // 0x20
	::System::Single EJEIMGJEDIJ; // 0x28
	::PGPNJLGBBLH AKGLNEIJBMM; // 0x2C
	::PGPNJLGBBLH LHCBBLIBCLL; // 0x38
	::System::Byte _padding0[0x4];
	::System::UInt64 HMIGOMPNAID; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHPIPNHFPH__CTOR_OFFSET))(this);
	}
};
