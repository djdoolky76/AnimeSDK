#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define GHMLMNICCIE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13C17A30)
#define GHMLMNICCIE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13C17AC0)
#define GHMLMNICCIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C179B0)
#define GHMLMNICCIE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C17A20)

inline static constexpr unsigned int GHMLMNICCIE_TypeDefinitionIndex = 46925;

class GHMLMNICCIE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x26; // 0x0
	::System::UInt32 MAKAGOKAOEN; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHMLMNICCIE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMLMNICCIE__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMLMNICCIE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMLMNICCIE_KNGGFBIANFE_OFFSET))(this);
	}
};
