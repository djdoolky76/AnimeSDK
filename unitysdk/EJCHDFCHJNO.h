#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define EJCHDFCHJNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1620B610)

inline static constexpr unsigned int EJCHDFCHJNO_TypeDefinitionIndex = 63131;

class EJCHDFCHJNO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJCHDFCHJNO__CTOR_OFFSET))(this);
	}
};
