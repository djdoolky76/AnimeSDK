#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define DKCJIMPABHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FA1A0)

inline static constexpr unsigned int DKCJIMPABHF_TypeDefinitionIndex = 97892;

class DKCJIMPABHF : public ::MPMMLPLOOAO
{
public:
	::System::UInt32 CPDLNCNODNC; // 0x10
	::System::UInt32 PFJNCMMNOLE; // 0x14
	::System::UInt32 HJCGMCBJIIM; // 0x18
	::System::UInt32 NMCJPLEJHGK; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKCJIMPABHF__CTOR_OFFSET))(this);
	}
};
