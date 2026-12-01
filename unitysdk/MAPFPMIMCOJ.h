#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define MAPFPMIMCOJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1691A020)
#define MAPFPMIMCOJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1691A0B0)
#define MAPFPMIMCOJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x16919FA0)
#define MAPFPMIMCOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1691A010)

inline static constexpr unsigned int MAPFPMIMCOJ_TypeDefinitionIndex = 64981;

class MAPFPMIMCOJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x72; // 0x0
	::System::Boolean OIFIKFEPAMB; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAPFPMIMCOJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPFPMIMCOJ__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPFPMIMCOJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPFPMIMCOJ_KNGGFBIANFE_OFFSET))(this);
	}
};
