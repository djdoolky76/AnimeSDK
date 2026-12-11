#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E020C4EB8D4CF6D1;
namespace Proto { class Item; }
namespace miHoYo::HYG { class PacketModule; }

#define E020C4EB8D4CF6D1_EBBCC4E6EED79B29_F8629E2286087B14_OFFSET UNITYSDK_OFFSET(0x9BE63C0)
#define E020C4EB8D4CF6D1_EBBCC4E6EED79B29__CTOR_OFFSET UNITYSDK_OFFSET(0x9BE08E0)

inline static constexpr unsigned int E020C4EB8D4CF6D1_EBBCC4E6EED79B29_TypeDefinitionIndex = 22404;

class E020C4EB8D4CF6D1_EBBCC4E6EED79B29 : public ::System::Object
{
public:
	::E020C4EB8D4CF6D1* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::PacketModule* A1F3B6672FA83E0E; // 0x18
	::Proto::Item* BCCF04628F642D24; // 0x20
	::Proto::Item* E4E6C35494DA2D52; // 0x28
	::System::Int32 EEB0D5DE051FF2E4; // 0x30
	::System::UInt32 A712DD4E60295CA7; // 0x34
	::System::UInt32 FE8FE5689CD84D59; // 0x38
	::System::Int32 AB3E70FEE653BD09; // 0x3C
	::System::Boolean B18632CBBB00087B; // 0x40
	::System::Boolean EFEE553795DCD66D; // 0x41

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_EBBCC4E6EED79B29__CTOR_OFFSET))(this);
	}

	::System::Int32 F8629E2286087B14(::System::UInt64 F137B632F302E4E7, ::System::UInt64 AFB3B1D821D9B9BC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_EBBCC4E6EED79B29_F8629E2286087B14_OFFSET))(this, F137B632F302E4E7, AFB3B1D821D9B9BC);
	}
};
