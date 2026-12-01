#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define CBGDDPDBNLD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1B5867A0)
#define CBGDDPDBNLD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1B586830)
#define CBGDDPDBNLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B586720)
#define CBGDDPDBNLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B586790)

inline static constexpr unsigned int CBGDDPDBNLD_TypeDefinitionIndex = 69257;

class CBGDDPDBNLD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xDA; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBGDDPDBNLD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGDDPDBNLD__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGDDPDBNLD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGDDPDBNLD_KNGGFBIANFE_OFFSET))(this);
	}
};
