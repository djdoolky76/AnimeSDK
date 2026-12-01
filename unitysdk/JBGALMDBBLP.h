#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JBGALMDBBLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C910260)

inline static constexpr unsigned int JBGALMDBBLP_TypeDefinitionIndex = 45632;

class JBGALMDBBLP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBGALMDBBLP__CTOR_OFFSET))(this);
	}
};
