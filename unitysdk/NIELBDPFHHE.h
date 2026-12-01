#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define NIELBDPFHHE__CTOR_OFFSET UNITYSDK_OFFSET(0x137D5920)

inline static constexpr unsigned int NIELBDPFHHE_TypeDefinitionIndex = 87391;

class NIELBDPFHHE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIELBDPFHHE__CTOR_OFFSET))(this);
	}
};
