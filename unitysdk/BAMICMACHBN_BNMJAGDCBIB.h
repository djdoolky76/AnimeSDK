#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BAMICMACHBN_BNMJAGDCBIB_JIFMIDJCMAB_OFFSET UNITYSDK_OFFSET(0x1995B6C0)
#define BAMICMACHBN_BNMJAGDCBIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1995B6B0)

inline static constexpr unsigned int BAMICMACHBN_BNMJAGDCBIB_TypeDefinitionIndex = 62952;

class BAMICMACHBN_BNMJAGDCBIB : public ::System::Object
{
public:
	::System::Int32 NMBMNCKDEPM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAMICMACHBN_BNMJAGDCBIB__CTOR_OFFSET))(this);
	}

	::System::Void JIFMIDJCMAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAMICMACHBN_BNMJAGDCBIB_JIFMIDJCMAB_OFFSET))(this);
	}
};
