#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define IIGKNNIBIBO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18E1A700)
#define IIGKNNIBIBO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18E1A790)
#define IIGKNNIBIBO__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E1A680)
#define IIGKNNIBIBO__CTOR_OFFSET UNITYSDK_OFFSET(0x18E1A6F0)

inline static constexpr unsigned int IIGKNNIBIBO_TypeDefinitionIndex = 42424;

class IIGKNNIBIBO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x9A; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIGKNNIBIBO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGKNNIBIBO__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGKNNIBIBO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGKNNIBIBO_KNGGFBIANFE_OFFSET))(this);
	}
};
