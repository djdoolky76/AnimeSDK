#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Entities { class FurnitureDisplayConfig; }

#define E02208A2B782C6D8_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xBF284B0)
#define E02208A2B782C6D8_B4F2A40DF943D90B_1_OFFSET UNITYSDK_OFFSET(0xBF28250)
#define E02208A2B782C6D8_B4F2A40DF943D90B_2_OFFSET UNITYSDK_OFFSET(0xBF280C0)
#define E02208A2B782C6D8_B4F2A40DF943D90B_3_OFFSET UNITYSDK_OFFSET(0xBF28550)
#define E02208A2B782C6D8_B4F2A40DF943D90B_OFFSET UNITYSDK_OFFSET(0xBF27FE0)
#define E02208A2B782C6D8_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBF27D40)
#define E02208A2B782C6D8_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBF27BE0)
#define E02208A2B782C6D8_FA884AB4E5B9D9FF_OFFSET UNITYSDK_OFFSET(0xBF27DE0)
#define E02208A2B782C6D8__CTOR_OFFSET UNITYSDK_OFFSET(0xBF27CB0)

inline static constexpr unsigned int E02208A2B782C6D8_TypeDefinitionIndex = 11142;

class E02208A2B782C6D8 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* AFA57171CC62AECC; // 0x0
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::FurnitureDisplayConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E02208A2B782C6D8__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E02208A2B782C6D8_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E02208A2B782C6D8_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean B4F2A40DF943D90B(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::FurnitureDisplayConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::FurnitureDisplayConfig*&))((::PBYTE)hIl2Cpp + E02208A2B782C6D8_B4F2A40DF943D90B_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}

	::System::Boolean B4F2A40DF943D90B_1(::miHoYo::HYG::Entities::Entity F4CF42920D11D915, ::miHoYo::HYG::Entities::FurnitureDisplayConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::FurnitureDisplayConfig*&))((::PBYTE)hIl2Cpp + E02208A2B782C6D8_B4F2A40DF943D90B_1_OFFSET))(this, F4CF42920D11D915, F060E33C3417F783);
	}

	::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E02208A2B782C6D8_A8D8632552743CF1_OFFSET))(this);
	}

	::System::Void FA884AB4E5B9D9FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E02208A2B782C6D8_FA884AB4E5B9D9FF_OFFSET))(this);
	}

	::System::Boolean B4F2A40DF943D90B_2(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::miHoYo::HYG::Entities::FurnitureDisplayConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::miHoYo::HYG::Entities::FurnitureDisplayConfig*&))((::PBYTE)hIl2Cpp + E02208A2B782C6D8_B4F2A40DF943D90B_2_OFFSET))(this, EFF8DE3240CAF48C, F060E33C3417F783);
	}

	::System::Boolean B4F2A40DF943D90B_3(::miHoYo::HYG::Entities::FurnitureDisplayConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FurnitureDisplayConfig*&))((::PBYTE)hIl2Cpp + E02208A2B782C6D8_B4F2A40DF943D90B_3_OFFSET))(this, F060E33C3417F783);
	}
};
