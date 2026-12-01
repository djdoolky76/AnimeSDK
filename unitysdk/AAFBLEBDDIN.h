#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define AAFBLEBDDIN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x137F9500)
#define AAFBLEBDDIN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x137F9590)
#define AAFBLEBDDIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x137F9480)
#define AAFBLEBDDIN__CTOR_OFFSET UNITYSDK_OFFSET(0x137F94F0)

inline static constexpr unsigned int AAFBLEBDDIN_TypeDefinitionIndex = 57800;

class AAFBLEBDDIN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x25; // 0x0
	::System::UInt32 MAKAGOKAOEN; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAFBLEBDDIN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAFBLEBDDIN__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAFBLEBDDIN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAFBLEBDDIN_KNGGFBIANFE_OFFSET))(this);
	}
};
