#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E020C4EB8D4CF6D1;
namespace Proto { class Item; }
namespace miHoYo::HYG { class PacketModule; }

#define E020C4EB8D4CF6D1_A246C3BD0F91AE38_E87C6E73FF6911E3_OFFSET UNITYSDK_OFFSET(0x9BE6810)
#define E020C4EB8D4CF6D1_A246C3BD0F91AE38__CTOR_OFFSET UNITYSDK_OFFSET(0x9BDD700)

inline static constexpr unsigned int E020C4EB8D4CF6D1_A246C3BD0F91AE38_TypeDefinitionIndex = 22405;

class E020C4EB8D4CF6D1_A246C3BD0F91AE38 : public ::System::Object
{
public:
	::Proto::Item* E4E6C35494DA2D52; // 0x10
	::E020C4EB8D4CF6D1* BC616BB28EA26010; // 0x18
	::miHoYo::HYG::PacketModule* A1F3B6672FA83E0E; // 0x20
	::Proto::Item* BCCF04628F642D24; // 0x28
	::System::Int32 EEB0D5DE051FF2E4; // 0x30
	::System::Byte _padding0[0x4];
	::System::Int64 F8419E787ACB3B23; // 0x38
	::System::Int32 AB3E70FEE653BD09; // 0x40
	::System::Boolean B18632CBBB00087B; // 0x44
	::System::Boolean EFEE553795DCD66D; // 0x45
	::System::Byte _padding1[0x2];
	::System::Int64 F999DDCB83052D94; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_A246C3BD0F91AE38__CTOR_OFFSET))(this);
	}

	::System::Int32 E87C6E73FF6911E3(::System::UInt64 F137B632F302E4E7, ::System::UInt64 AFB3B1D821D9B9BC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_A246C3BD0F91AE38_E87C6E73FF6911E3_OFFSET))(this, F137B632F302E4E7, AFB3B1D821D9B9BC);
	}
};
