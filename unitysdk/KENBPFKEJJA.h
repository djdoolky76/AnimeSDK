#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define KENBPFKEJJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC5A30)

inline static constexpr unsigned int KENBPFKEJJA_TypeDefinitionIndex = 97361;

class KENBPFKEJJA : public ::LNDMHMPEIBC
{
public:
	::System::Single JIKNLBAOJIL; // 0x20
	::System::Single JMMJKLMBDLA; // 0x24
	::System::Single BGBHEDGNODB; // 0x28
	::System::Int32 JBKIGCLEDMO; // 0x2C
	::System::Single HAEHGLLNDPJ; // 0x30
	::System::Single LMGDCGEDFGJ; // 0x34
	::System::Int32 EMEFOLKDLKE; // 0x38
	::System::Single LGNAEJNKFLN; // 0x3C
	::System::Boolean JPIHMKIONIO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KENBPFKEJJA__CTOR_OFFSET))(this);
	}
};
