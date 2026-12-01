#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define OJCJPHPJOJO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1D857F70)
#define OJCJPHPJOJO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1D858000)
#define OJCJPHPJOJO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D857EF0)
#define OJCJPHPJOJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D857F60)

inline static constexpr unsigned int OJCJPHPJOJO_TypeDefinitionIndex = 93071;

class OJCJPHPJOJO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x13D; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJCJPHPJOJO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCJPHPJOJO__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCJPHPJOJO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCJPHPJOJO_KNGGFBIANFE_OFFSET))(this);
	}
};
