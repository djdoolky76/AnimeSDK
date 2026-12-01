#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define LJFADHKJNID_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14DBEA60)
#define LJFADHKJNID_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14DBEAF0)
#define LJFADHKJNID__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DBE9E0)
#define LJFADHKJNID__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBEA50)

inline static constexpr unsigned int LJFADHKJNID_TypeDefinitionIndex = 48054;

class LJFADHKJNID : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x13B; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJFADHKJNID__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFADHKJNID__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFADHKJNID_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFADHKJNID_KNGGFBIANFE_OFFSET))(this);
	}
};
