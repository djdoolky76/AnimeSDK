#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define JDIOAAMCMBI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x160D3620)
#define JDIOAAMCMBI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x160D36B0)
#define JDIOAAMCMBI__CCTOR_OFFSET UNITYSDK_OFFSET(0x160D35A0)
#define JDIOAAMCMBI__CTOR_OFFSET UNITYSDK_OFFSET(0x160D3610)

inline static constexpr unsigned int JDIOAAMCMBI_TypeDefinitionIndex = 47587;

class JDIOAAMCMBI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x63; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDIOAAMCMBI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIOAAMCMBI__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIOAAMCMBI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIOAAMCMBI_KNGGFBIANFE_OFFSET))(this);
	}
};
