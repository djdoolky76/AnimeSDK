#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/System/Object.h"

#define KMJNHMMPAOE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14AEE010)
#define KMJNHMMPAOE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AEE000)

inline static constexpr unsigned int KMJNHMMPAOE_TypeDefinitionIndex = 52367;

class KMJNHMMPAOE : public ::System::Object
{
public:
	::System::Int64 KNDHDIFDKLL; // 0x10
	::Share::EItemType NGPGCPPCONB; // 0x18
	::System::UInt32 ONMFNOKEPCO; // 0x1C

	::System::Void _ctor(::Share::EItemType MKDPBNNJMCJ, ::System::UInt32 LODGKPNOLLI, ::System::Int64 PNNMDCEKGKG)
	{
		return ((::System::Void(*)(::PVOID, ::Share::EItemType, ::System::UInt32, ::System::Int64))((::PBYTE)hIl2Cpp + KMJNHMMPAOE__CTOR_OFFSET))(this, MKDPBNNJMCJ, LODGKPNOLLI, PNNMDCEKGKG);
	}

	::System::Void _ctor_1(::KMJNHMMPAOE* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KMJNHMMPAOE*))((::PBYTE)hIl2Cpp + KMJNHMMPAOE__CTOR_1_OFFSET))(this, PHHDCIKMJBO);
	}
};
