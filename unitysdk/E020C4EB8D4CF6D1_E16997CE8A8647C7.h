#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOutfitsCfg.h"

class E020C4EB8D4CF6D1;
namespace Proto { class Item; }
namespace miHoYo::HYG { class PacketModule; }

#define E020C4EB8D4CF6D1_E16997CE8A8647C7_E6332F34B9B98713_OFFSET UNITYSDK_OFFSET(0x9BE6A10)
#define E020C4EB8D4CF6D1_E16997CE8A8647C7__CTOR_OFFSET UNITYSDK_OFFSET(0x9BDAFD0)

inline static constexpr unsigned int E020C4EB8D4CF6D1_E16997CE8A8647C7_TypeDefinitionIndex = 22406;

class E020C4EB8D4CF6D1_E16997CE8A8647C7 : public ::System::Object
{
public:
	::miHoYo::HYG::ExcelData::BOutfitsCfg F3995F4FD332354E; // 0x10
	::miHoYo::HYG::PacketModule* A1F3B6672FA83E0E; // 0x20
	::Proto::Item* E4E6C35494DA2D52; // 0x28
	::Proto::Item* BCCF04628F642D24; // 0x30
	::E020C4EB8D4CF6D1* BC616BB28EA26010; // 0x38
	::System::UInt32 B76971B7B7B65697; // 0x40
	::System::Boolean B18632CBBB00087B; // 0x44
	::System::Boolean EFEE553795DCD66D; // 0x45
	::System::Byte _padding0[0x2];
	::System::Int32 AB3E70FEE653BD09; // 0x48
	::System::Int32 EEB0D5DE051FF2E4; // 0x4C
	::System::UInt32 BA18A3A4C99F8460; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_E16997CE8A8647C7__CTOR_OFFSET))(this);
	}

	::System::Int32 E6332F34B9B98713(::System::UInt64 F137B632F302E4E7, ::System::UInt64 AFB3B1D821D9B9BC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_E16997CE8A8647C7_E6332F34B9B98713_OFFSET))(this, F137B632F302E4E7, AFB3B1D821D9B9BC);
	}
};
