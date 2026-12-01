#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define BJNJCMFACCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C75E0)

inline static constexpr unsigned int BJNJCMFACCJ_TypeDefinitionIndex = 97558;

class BJNJCMFACCJ : public ::LNDMHMPEIBC
{
public:
	::System::Int32 JBKIGCLEDMO; // 0x20
	::System::Single GCLGPANBPLF; // 0x24
	::System::Single BGBHEDGNODB; // 0x28
	::System::Single LMGDCGEDFGJ; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNJCMFACCJ__CTOR_OFFSET))(this);
	}
};
