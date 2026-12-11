#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class BuildingDoorAnimConfig; }

#define B82C69DBFB964A25_BB33FC7B9D1CC5F3_OFFSET UNITYSDK_OFFSET(0xA35BEF0)
#define B82C69DBFB964A25_E3FEB100A5CB68B7_OFFSET UNITYSDK_OFFSET(0xA35C2A0)
#define B82C69DBFB964A25_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xA35C180)
#define B82C69DBFB964A25_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA35BD20)
#define B82C69DBFB964A25_F9975B12AA37E14D_OFFSET UNITYSDK_OFFSET(0xA35C3C0)
#define B82C69DBFB964A25_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA35C4F0)
#define B82C69DBFB964A25__CTOR_OFFSET UNITYSDK_OFFSET(0xA35C4E0)

inline static constexpr unsigned int B82C69DBFB964A25_TypeDefinitionIndex = 24619;

class B82C69DBFB964A25 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::miHoYo::HYG::Entities::BuildingDoorAnimConfig* BC37C0552ED1DFA5; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::BuildingDoorAnimConfig*>* F3E3AB9581B22504; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B82C69DBFB964A25__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B82C69DBFB964A25_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean BB33FC7B9D1CC5F3(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::BuildingDoorAnimConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::BuildingDoorAnimConfig*&))((::PBYTE)hIl2Cpp + B82C69DBFB964A25_BB33FC7B9D1CC5F3_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}

	::System::Boolean E7693FED259C2328(::miHoYo::HYG::GameplayTags::GameplayTag B8CD5F52A15DD2C1, ::miHoYo::HYG::Entities::BuildingDoorAnimConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::BuildingDoorAnimConfig*&))((::PBYTE)hIl2Cpp + B82C69DBFB964A25_E7693FED259C2328_OFFSET))(this, B8CD5F52A15DD2C1, F060E33C3417F783);
	}

	::System::Boolean E3FEB100A5CB68B7(::miHoYo::HYG::Entities::BuildingDoorAnimConfig* F060E33C3417F783, ::System::Boolean EDDF889F994184E8, ::miHoYo::HYG::GameplayTags::GameplayTag& AE3EDE2EB4DC8564)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::BuildingDoorAnimConfig*, ::System::Boolean, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + B82C69DBFB964A25_E3FEB100A5CB68B7_OFFSET))(this, F060E33C3417F783, EDDF889F994184E8, AE3EDE2EB4DC8564);
	}

	::System::Boolean F9975B12AA37E14D(::miHoYo::HYG::Entities::BuildingDoorAnimConfig* F060E33C3417F783, ::System::Boolean EDDF889F994184E8, ::miHoYo::HYG::GameplayTags::GameplayTag& AE3EDE2EB4DC8564)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::BuildingDoorAnimConfig*, ::System::Boolean, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + B82C69DBFB964A25_F9975B12AA37E14D_OFFSET))(this, F060E33C3417F783, EDDF889F994184E8, AE3EDE2EB4DC8564);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B82C69DBFB964A25_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
