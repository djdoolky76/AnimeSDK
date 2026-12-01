#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FFAGKBLLPKE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x154ECAD0)
#define FFAGKBLLPKE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x154ECB60)
#define FFAGKBLLPKE__CCTOR_OFFSET UNITYSDK_OFFSET(0x154ECA50)
#define FFAGKBLLPKE__CTOR_OFFSET UNITYSDK_OFFSET(0x154ECAC0)

inline static constexpr unsigned int FFAGKBLLPKE_TypeDefinitionIndex = 54844;

class FFAGKBLLPKE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xAD; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFAGKBLLPKE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGKBLLPKE__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGKBLLPKE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGKBLLPKE_KNGGFBIANFE_OFFSET))(this);
	}
};
