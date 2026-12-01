#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define HDDDDICCAKF__CTOR_OFFSET UNITYSDK_OFFSET(0x15FEC190)

inline static constexpr unsigned int HDDDDICCAKF_TypeDefinitionIndex = 96918;

class HDDDDICCAKF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDDDICCAKF__CTOR_OFFSET))(this);
	}
};
