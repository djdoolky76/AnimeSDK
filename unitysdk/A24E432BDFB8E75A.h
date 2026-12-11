#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Tool { class LCTrajectoryBoneDriverConfig; }

#define A24E432BDFB8E75A_AB7A5196E5251B75_OFFSET UNITYSDK_OFFSET(0xB23FB60)
#define A24E432BDFB8E75A_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xB23FA40)
#define A24E432BDFB8E75A_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB23F880)
#define A24E432BDFB8E75A_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB23FD10)
#define A24E432BDFB8E75A__CTOR_OFFSET UNITYSDK_OFFSET(0xB23FB50)

inline static constexpr unsigned int A24E432BDFB8E75A_TypeDefinitionIndex = 6764;

class A24E432BDFB8E75A : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	// static const ::System::UInt32 F5C81404550D5096 = 0x0; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Tool::LCTrajectoryBoneDriverConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A24E432BDFB8E75A__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A24E432BDFB8E75A_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Tool::LCTrajectoryBoneDriverConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Tool::LCTrajectoryBoneDriverConfig*&))((::PBYTE)hIl2Cpp + A24E432BDFB8E75A_E7693FED259C2328_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}

	::miHoYo::HYG::Tool::LCTrajectoryBoneDriverConfig* AB7A5196E5251B75()
	{
		return ((::miHoYo::HYG::Tool::LCTrajectoryBoneDriverConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + A24E432BDFB8E75A_AB7A5196E5251B75_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A24E432BDFB8E75A_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
