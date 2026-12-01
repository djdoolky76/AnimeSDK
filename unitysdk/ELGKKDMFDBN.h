#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define ELGKKDMFDBN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16216A00)
#define ELGKKDMFDBN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16216A90)
#define ELGKKDMFDBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x16216980)
#define ELGKKDMFDBN__CTOR_OFFSET UNITYSDK_OFFSET(0x162169F0)

inline static constexpr unsigned int ELGKKDMFDBN_TypeDefinitionIndex = 53464;

class ELGKKDMFDBN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x13E; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELGKKDMFDBN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELGKKDMFDBN__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELGKKDMFDBN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELGKKDMFDBN_KNGGFBIANFE_OFFSET))(this);
	}
};
