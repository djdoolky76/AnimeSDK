#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define ENNEIKIIMKB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19F4C5C0)
#define ENNEIKIIMKB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19F4C650)
#define ENNEIKIIMKB__CCTOR_OFFSET UNITYSDK_OFFSET(0x19F4C540)
#define ENNEIKIIMKB__CTOR_OFFSET UNITYSDK_OFFSET(0x19F4C5B0)

inline static constexpr unsigned int ENNEIKIIMKB_TypeDefinitionIndex = 68148;

class ENNEIKIIMKB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x31; // 0x0
	::System::UInt32 MAKAGOKAOEN; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENNEIKIIMKB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNEIKIIMKB__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNEIKIIMKB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNEIKIIMKB_KNGGFBIANFE_OFFSET))(this);
	}
};
