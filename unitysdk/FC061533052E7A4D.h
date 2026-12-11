#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class ScheduledFurnitureConfig; }

#define FC061533052E7A4D_B6D7DE3804485ED1_OFFSET UNITYSDK_OFFSET(0xAE3D660)
#define FC061533052E7A4D_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xAE3D700)
#define FC061533052E7A4D_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAE3D4D0)
#define FC061533052E7A4D_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAE3D420)
#define FC061533052E7A4D__CTOR_OFFSET UNITYSDK_OFFSET(0xAE3D4C0)

inline static constexpr unsigned int FC061533052E7A4D_TypeDefinitionIndex = 5407;

class FC061533052E7A4D : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::ScheduledFurnitureConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC061533052E7A4D__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC061533052E7A4D_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC061533052E7A4D_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::ScheduledFurnitureConfig*>* B6D7DE3804485ED1()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::ScheduledFurnitureConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC061533052E7A4D_B6D7DE3804485ED1_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::ScheduledFurnitureConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::ScheduledFurnitureConfig*&))((::PBYTE)hIl2Cpp + FC061533052E7A4D_E7693FED259C2328_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}
};
