#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::DataSharing { class NpcUtilityInfluenceConfig; }

#define A03C5FCECC272008_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xD4E32C0)
#define A03C5FCECC272008_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xD4E3480)
#define A03C5FCECC272008_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD4E33D0)
#define A03C5FCECC272008__CTOR_OFFSET UNITYSDK_OFFSET(0xD4E3470)

inline static constexpr unsigned int A03C5FCECC272008_TypeDefinitionIndex = 18839;

class A03C5FCECC272008 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUtilityInfluenceConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A03C5FCECC272008__CTOR_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::DataSharing::NpcUtilityInfluenceConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUtilityInfluenceConfig*&))((::PBYTE)hIl2Cpp + A03C5FCECC272008_E7693FED259C2328_OFFSET))(this, B5E838D11F7E6DA5, F060E33C3417F783);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A03C5FCECC272008_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A03C5FCECC272008_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
