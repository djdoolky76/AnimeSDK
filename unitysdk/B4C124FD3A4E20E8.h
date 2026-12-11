#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class LCAutoStateByProximityConfig; }

#define B4C124FD3A4E20E8_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xCF779F0)
#define B4C124FD3A4E20E8_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCF77BA0)
#define B4C124FD3A4E20E8_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCF77B00)
#define B4C124FD3A4E20E8__CTOR_OFFSET UNITYSDK_OFFSET(0xCF77D30)

inline static constexpr unsigned int B4C124FD3A4E20E8_TypeDefinitionIndex = 16967;

class B4C124FD3A4E20E8 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::LCAutoStateByProximityConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C124FD3A4E20E8__CTOR_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::LCAutoStateByProximityConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::LCAutoStateByProximityConfig*&))((::PBYTE)hIl2Cpp + B4C124FD3A4E20E8_E7693FED259C2328_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C124FD3A4E20E8_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C124FD3A4E20E8_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
