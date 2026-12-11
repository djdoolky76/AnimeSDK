#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class FriendPlanetSplineConfig; }

#define E7CCD5F40F6DF059_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xBFDEE60)
#define E7CCD5F40F6DF059_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBFDEC20)
#define E7CCD5F40F6DF059_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBFDEDB0)
#define E7CCD5F40F6DF059__CTOR_OFFSET UNITYSDK_OFFSET(0xBFDEE50)

inline static constexpr unsigned int E7CCD5F40F6DF059_TypeDefinitionIndex = 1261;

class E7CCD5F40F6DF059 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::FriendPlanetSplineConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7CCD5F40F6DF059__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7CCD5F40F6DF059_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7CCD5F40F6DF059_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::FriendPlanetSplineConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::FriendPlanetSplineConfig*&))((::PBYTE)hIl2Cpp + E7CCD5F40F6DF059_E7693FED259C2328_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}
};
