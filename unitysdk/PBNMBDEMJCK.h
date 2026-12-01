#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define PBNMBDEMJCK__CTOR_OFFSET UNITYSDK_OFFSET(0x206AB0D0)

inline static constexpr unsigned int PBNMBDEMJCK_TypeDefinitionIndex = 36984;

class PBNMBDEMJCK : public ::MPMMLPLOOAO
{
public:
	::System::UInt32 KNHCKLPPDGE; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 CCDMFNFPDFD; // 0x18
	::System::UInt64 HKGICOPACOJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNMBDEMJCK__CTOR_OFFSET))(this);
	}
};
